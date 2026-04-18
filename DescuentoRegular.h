//
// Created by Usuario on 4/18/2026.
//

#ifndef DESCUENTOS_DESCUENTOREGULAR_H
#define DESCUENTOS_DESCUENTOREGULAR_H

#include "Descuento.h"
class DescuentoRegular: public Descuento{
    public:
    double aplicar(double precio)const override;
};


#endif //DESCUENTOS_DESCUENTOREGULAR_H
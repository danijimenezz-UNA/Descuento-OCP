//
// Created by Usuario on 4/18/2026.
//

#ifndef DESCUENTOS_DESCUENTO_H
#define DESCUENTOS_DESCUENTO_H


class Descuento {
public:
    virtual double aplicar(double precio) const =0;
};


#endif //DESCUENTOS_DESCUENTO_H
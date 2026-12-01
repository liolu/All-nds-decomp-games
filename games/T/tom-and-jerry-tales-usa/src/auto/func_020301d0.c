#include "m2c.h"
typedef struct {
    s32 a, b, c, d, e, f;
} G;
extern G data_02088414;
void func_020301d0(void) {
    s32 t           = data_02088414.f;
    data_02088414.b = t;
    data_02088414.d += t;
    data_02088414.e += t;
    data_02088414.f = 0;
    data_02088414.c++;
}

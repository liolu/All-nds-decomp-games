#include "m2c.h"

typedef struct {
    u8 _p : 2;
    u8 f : 1;
} BF_u8_2_1;
typedef struct {
    u8 _p : 3;
    u8 f : 1;
} BF_u8_3_1;

void func_02033d0c(void *arg0) {

    if ((((BF_u8_2_1 *) ((s8 *) (arg0) + (0x3C)))->f) != 0) {
        return;
    }
    if ((((BF_u8_3_1 *) ((s8 *) (arg0) + (0x3C)))->f) == 0) {
        M2C_FIELD(arg0, s8 *, 0x11) = 0;
    }
}

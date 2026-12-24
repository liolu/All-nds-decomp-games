/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020af480();            /* extern */
extern M2C_UNK data_ov079_02224758;

void func_ov079_02223c24(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x26B) = 0;
    M2C_FIELD(arg0, s8 *, 0x26C) = 0;
    M2C_FIELD(arg0, s8 *, 0x26D) = 0;
    M2C_FIELD(arg0, s8 *, 0x26A) = 0;
    M2C_FIELD(arg0, s8 *, 0x269) = 0;
    func_020af480(arg0, *(PAIR8 *) (&data_ov079_02224758));
}

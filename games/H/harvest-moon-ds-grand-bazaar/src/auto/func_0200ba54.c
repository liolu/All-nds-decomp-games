#include "m2c.h"

s32 func_0208bbcc();                                /* extern */
extern u8 data_0216507c;

void func_0200ba54(void *arg0) {
    if (data_0216507c == 0) {
        return;
    }
    if (func_0208bbcc() == 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) | 0x03000000);
    }
}

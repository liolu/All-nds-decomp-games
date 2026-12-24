/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
extern M2C_UNK data_02162018;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov000_02218000;

void func_020c0d98(void) {
    if (M2C_FIELD(&data_ov000_02218000, u8 *, 0xE) == 0) {
        M2C_FIELD(&data_ov000_02218000, u8 *, 0xE) = 1U;
        if (M2C_FIELD(&data_ov000_02217fe0, u8 *, 0x1C) == 0) {
            func_020af480((s32) &data_ov000_02217fe0, *(PAIR8 *) (&data_02162018));
        }
    }
}

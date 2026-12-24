/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov068_022273ec();
void func_ov068_02228af4();
void func_020af480();
extern M2C_UNK data_ov068_0222bd10;
extern M2C_UNK data_ov068_0222bd18;
extern M2C_UNK data_ov068_0222bd20;

void func_ov068_02228a60(s32 arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x144);
    switch (temp_r2) {                              /* irregular */
        case 3:
            if (M2C_FIELD(arg0, u8 *, 0x13C) == 1) {
                func_ov068_02228af4(func_ov068_022273ec(arg0 + 0xF0, 0), arg0 + 0x100, arg0 + 0x10C);
                func_ov068_02228af4(func_ov068_022273ec(arg0 + 0xF0, 1), arg0 + 0x118, arg0 + 0x124);
            } else {
                func_ov068_02228af4(func_ov068_022273ec(arg0 + 0xF0, 0), arg0 + 0x100, arg0 + 0x10C);
            }
            func_020af480(arg0, *(PAIR8 *) (&data_ov068_0222bd20));
            return;
        case 1:
            func_020af480(arg0, *(PAIR8 *) (&data_ov068_0222bd18));
            return;
        case 2:
            func_020af480(arg0, *(PAIR8 *) (&data_ov068_0222bd10));
            return;
    }
}

/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020af480();       /* extern */
s32 func_ov078_02226d74();                    /* extern */
M2C_UNK func_ov078_02226d7c();           /* extern */
s32 func_ov078_02226e7c();                    /* extern */
M2C_UNK func_ov078_02226e84();           /* extern */
s32 func_ov078_02226ea0();                    /* extern */
M2C_UNK func_ov078_02226ea8();           /* extern */
s32 func_ov078_02227540();                    /* extern */
M2C_UNK func_ov078_02227548();           /* extern */
s32 func_ov078_02227574();                    /* extern */
M2C_UNK func_ov078_02227588();           /* extern */
M2C_UNK func_ov078_022275c0();                /* extern */
s32 func_ov078_022275d0();                    /* extern */
M2C_UNK func_ov078_022275d8();           /* extern */
s32 func_ov078_022275f4();                    /* extern */
M2C_UNK func_ov078_022275fc();           /* extern */
M2C_UNK func_ov078_02227618();                /* extern */
M2C_UNK func_ov078_02227628();                /* extern */
M2C_UNK func_ov078_02227638();                /* extern */
M2C_UNK func_ov078_02227648();                /* extern */
M2C_UNK func_ov078_02227658();                /* extern */
extern M2C_UNK data_ov078_02231a80;

void func_ov078_0222724c(void *arg0) {
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0xD68);
    switch (temp_r0) {
        case 0:
            if (func_ov078_02227540(arg0 + 0x1C) != 0) {
                func_ov078_02227548(arg0 + 0x1C, 0);
            }
            if (func_ov078_02227574(arg0 + 0x1E4) == 0) {
                default:
            } else {
                func_ov078_02227588(arg0 + 0x1E4, 1);
            }
            break;
        case 1:
            if (func_ov078_02227540(arg0 + 0x1C) != 0) {
                func_ov078_02227548(arg0 + 0x1C, 1);
            }
            if (func_ov078_02227574(arg0 + 0x1E4) != 0) {
                func_ov078_02227588(arg0 + 0x1E4, 0);
            } else {
                func_ov078_022275c0(arg0 + 0x1E4);
            }
            if (func_ov078_022275d0(arg0 + 0x3B4) != 0) {
                func_ov078_022275d8(arg0 + 0x3B4, 1);
            }
            if (func_ov078_022275f4(arg0 + 0x660) != 0) {
                func_ov078_022275fc(arg0 + 0x660, 1);
            }
            break;
        case 2:
            if (func_ov078_02227574(arg0 + 0x1E4) != 0) {
                func_ov078_02227588(arg0 + 0x1E4, 1);
            }
            if (func_ov078_022275d0(arg0 + 0x3B4) != 0) {
                func_ov078_022275d8(arg0 + 0x3B4, 0);
            } else {
                func_ov078_02227618(arg0 + 0x3B4);
            }
            if (func_ov078_02226d74(arg0 + 0x7F0) != 0) {
                func_ov078_02226d7c(arg0 + 0x7F0, 1);
            }
            if (func_ov078_02226ea0(arg0 + 0xB6C) != 0) {
                func_ov078_02226ea8(arg0 + 0xB6C, 1);
            }
            break;
        case 3:
            if (func_ov078_02227574(arg0 + 0x1E4) != 0) {
                func_ov078_02227588(arg0 + 0x1E4, 1);
            }
            if (func_ov078_022275f4(arg0 + 0x660) != 0) {
                func_ov078_022275fc(arg0 + 0x660, 0);
            } else {
                func_ov078_02227628(arg0 + 0x660);
            }
            if (func_ov078_02226e7c(arg0 + 0xA38) != 0) {
                func_ov078_02226e84(arg0 + 0xA38, 1);
            }
            if (func_ov078_02226ea0(arg0 + 0xB6C) == 0) {

            } else {
                func_ov078_02226ea8(arg0 + 0xB6C, 1);
            }
            break;
        case 4:
            if (func_ov078_022275d0(arg0 + 0x3B4) != 0) {
                func_ov078_022275d8(arg0 + 0x3B4, 1);
            }
            if (func_ov078_02226d74(arg0 + 0x7F0) != 0) {
                func_ov078_02226d7c(arg0 + 0x7F0, 0);
            } else {
                func_ov078_02227638(arg0 + 0x7F0);
            }
            if (func_ov078_02226ea0(arg0 + 0xB6C) != 0) {
                func_ov078_02226ea8(arg0 + 0xB6C, 1);
            }
            break;
        case 5:
            if (func_ov078_022275f4(arg0 + 0x660) != 0) {
                func_ov078_022275fc(arg0 + 0x660, 1);
            }
            if (func_ov078_02226e7c(arg0 + 0xA38) != 0) {
                func_ov078_02226e84(arg0 + 0xA38, 0);
            } else {
                func_ov078_02227648(arg0 + 0xA38);
            }
            if (func_ov078_02226ea0(arg0 + 0xB6C) != 0) {
                func_ov078_02226ea8(arg0 + 0xB6C, 1);
            }
            break;
        case 6:
            if (func_ov078_022275d0(arg0 + 0x3B4) != 0) {
                func_ov078_022275d8(arg0 + 0x3B4, 1);
            }
            if (func_ov078_022275f4(arg0 + 0x660) != 0) {
                func_ov078_022275fc(arg0 + 0x660, 1);
            }
            if (func_ov078_02226d74(arg0 + 0x7F0) != 0) {
                func_ov078_02226d7c(arg0 + 0x7F0, 1);
            }
            if (func_ov078_02226e7c(arg0 + 0xA38) != 0) {
                func_ov078_02226e84(arg0 + 0xA38, 1);
            }
            if (func_ov078_02226ea0(arg0 + 0xB6C) != 0) {
                func_ov078_02226ea8(arg0 + 0xB6C, 0);
            } else {
                func_ov078_02227658(arg0 + 0xB6C);
            }
            break;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov078_02231a80));
}

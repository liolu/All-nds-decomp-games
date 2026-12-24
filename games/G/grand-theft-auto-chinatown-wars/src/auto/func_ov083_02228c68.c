/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abc28();                 /* extern */
M2C_UNK func_020af480();       /* extern */
s32 *func_ov083_02226060();              /* extern */
M2C_UNK func_ov083_02228d04(); /* extern */
extern M2C_UNK data_ov083_0222cd48;
extern M2C_UNK data_ov083_0222cd54;
extern M2C_UNK data_ov083_0222cd60;
extern M2C_UNK data_ov083_0222d910;

void func_ov083_02228c68(void *arg0, s32 arg1, s32 arg2) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp0[3];
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0x6C) = arg1;
    func_020abc28(arg0 + 0x64, arg2);
    M2C_FIELD(arg0, s8 *, 0x70)          = 0;
    *func_ov083_02226060(arg0 + 0x5C)    = 0;
    *func_ov083_02226060(arg0 + 0x5C, 1) = 0;
    temp_r0                              = M2C_FIELD(arg0, s32 *, 0x6C);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020a3818(sp18, &data_ov083_0222cd48);
            func_ov083_02228d04(arg0, 0, sp18, 0xB4);
            break;
        case 1:
            func_020a3818(spC, &data_ov083_0222cd54);
            func_ov083_02228d04(arg0, 0, spC, 0xB4);
            func_020a3818(sp0, &data_ov083_0222cd60);
            func_ov083_02228d04(arg0, 1, sp0, 0xB4);
            break;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov083_0222d910));
}

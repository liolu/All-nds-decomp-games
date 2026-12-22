/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200ea20();                /* extern */
M2C_UNK func_02044c94();                         /* extern */
M2C_UNK func_02044d28(); /* extern */
M2C_UNK func_0204c6d4();     /* extern */
extern M2C_UNK data_021cc99c;

s32 func_020476d8(void *arg0) {
    u8 sp0;

    if (M2C_FIELD(arg0, s32 *, 0x11C) != 0) {
        sp0 = 0;
        func_0204c6d4(arg0, &sp0, &data_021cc99c);
        switch (sp0) {
            default:
                break;
            case 0:
                func_0200ea20(M2C_FIELD(arg0, s32 *, 0x11C) + 0x1A8, 0);
                func_02044c94(M2C_FIELD(arg0, s32 *, 0x11C));
                break;
            case 1:
                func_0200ea20(M2C_FIELD(arg0, s32 *, 0x11C) + 0x1A8, 1);
                break;
            case 2:
                func_02044d28(M2C_FIELD(arg0, s32 *, 0x11C), 1, 1, 1);
                func_0200ea20(M2C_FIELD(arg0, s32 *, 0x11C) + 0x1A8, 1);
                break;
            case 3:
                func_0200ea20(M2C_FIELD(arg0, s32 *, 0x11C) + 0x1A8, 1);
                func_02044d28(M2C_FIELD(arg0, s32 *, 0x11C), 0, 1, 1);
                break;
            case 4:
                func_0200ea20(M2C_FIELD(arg0, s32 *, 0x11C) + 0x1A8, 1);
                func_02044d28(M2C_FIELD(arg0, s32 *, 0x11C), 1, 1, 0);
                break;
            case 5:
                func_0200ea20(M2C_FIELD(arg0, s32 *, 0x11C) + 0x1A8, 1);
                func_02044d28(M2C_FIELD(arg0, s32 *, 0x11C), 0, 1, 0);
                break;
            case 6:
                func_0200ea20(M2C_FIELD(arg0, s32 *, 0x11C) + 0x1A8, 1);
                func_02044d28(M2C_FIELD(arg0, s32 *, 0x11C), 1, 0, 1);
                break;
            case 7:
                func_0200ea20(M2C_FIELD(arg0, s32 *, 0x11C) + 0x1A8, 1);
                func_02044d28(M2C_FIELD(arg0, s32 *, 0x11C), 0, 0, 1);
                break;
        }
    }
    return 1;
}

#include "m2c.h"

s32 func_ov002_021a8dc0();                   /* extern */
s32 func_ov002_021aa174();       /* extern */
M2C_UNK func_ov002_021aadb4();                      /* extern */
u32 func_ov002_021ab250();                          /* extern */
M2C_UNK func_ov002_021afff4();          /* extern */
M2C_UNK func_ov002_021b0f20();   /* extern */
M2C_UNK func_ov002_021b1354(); /* extern */
M2C_UNK func_ov002_021b13c4();   /* extern */
M2C_UNK func_ov002_021b14c0(); /* extern */
M2C_UNK func_ov002_021b14cc();       /* extern */
s32 func_ov002_021b14dc();                /* extern */
M2C_UNK func_ov002_021b14fc();            /* extern */
M2C_UNK func_ov002_021b151c();       /* extern */
M2C_UNK func_ov002_021b152c();   /* extern */
s32 func_ov002_021b1588();                /* extern */
M2C_UNK func_ov002_021b1bac();          /* extern */
extern M2C_UNK data_ov002_021da920;

M2C_UNK **func_ov002_021a9d74(M2C_UNK **arg0) {
    u32 sp4;
    s32 sp0;
    u32 temp_r0;

    func_ov002_021b0f20(arg0, 1);
    *arg0 = &data_ov002_021da920;
    func_ov002_021afff4(func_ov002_021b1588(arg0), 0xB);
    func_ov002_021b14c0(arg0, func_ov002_021aa174(arg0, 5), 5);
    func_ov002_021b1354(arg0, &sp4, &sp0);
    func_ov002_021aadb4();
    temp_r0 = func_ov002_021ab250();
    if (temp_r0 & 0x80000000) {
        sp4 = (u32) (temp_r0 & 0x7F000000) >> 0x18;
    } else if (temp_r0 != 0) {
        switch (temp_r0) {
            default:
                break;
            case 1:
                sp4 = 0;
                break;
            case 2:
                sp4 = 1;
                break;
            case 3:
                sp4 = 2;
                break;
            case 4:
                sp4 = 3;
                break;
            case 5:
                sp4 = 4;
                break;
        }
    }
    if (sp0 >= 2) {
        func_ov002_021b13c4(arg0, 0x40);
    }
    func_ov002_021b14cc(arg0, sp4);
    func_ov002_021b1bac(func_ov002_021b14dc(arg0), 1);
    func_ov002_021b151c(arg0, func_ov002_021a8dc0(4));
    func_ov002_021b152c(arg0, 2);
    func_ov002_021b14fc(arg0);
    return arg0;
}

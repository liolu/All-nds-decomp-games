/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02078638();                            /* extern */
M2C_UNK func_02078660();                            /* extern */
M2C_UNK func_02078688();                            /* extern */
M2C_UNK func_0207869c();                            /* extern */
M2C_UNK func_020786b0();                            /* extern */
M2C_UNK func_020786c4();                            /* extern */
M2C_UNK func_020786d8();                            /* extern */
M2C_UNK func_020786ec();                            /* extern */
M2C_UNK func_02078700();                            /* extern */
M2C_UNK func_02078724();                            /* extern */
M2C_UNK func_02078748();                            /* extern */
M2C_UNK func_0207875c();                            /* extern */
M2C_UNK func_020787a8();                         /* extern */
M2C_UNK func_02078834();                         /* extern */
M2C_UNK func_020788c0();                         /* extern */
M2C_UNK func_0207893c();                         /* extern */
M2C_UNK func_020789e8();                         /* extern */
M2C_UNK func_02078a08();                         /* extern */
M2C_UNK func_02078ac0();                         /* extern */
M2C_UNK func_02078c00();                         /* extern */
M2C_UNK func_02078cf4();                         /* extern */
M2C_UNK func_02078ef8();                         /* extern */
M2C_UNK func_02078fb0();                         /* extern */
M2C_UNK func_020790c4();                         /* extern */
M2C_UNK func_02079230();                         /* extern */

void func_0200747c(void *arg0) {
    s32 var_r2;

    if (M2C_FIELD(arg0, u8 *, 0x110) != 0) {
        *(s32 *) 0x04000240 = M2C_FIELD(arg0, s32 *, 0x34);
        *(s32 *) 0x04000244 = M2C_FIELD(arg0, s32 *, 0x38);
        *(u16 *) 0x04000248 = M2C_FIELD(arg0, u16 *, 0x3C);
    }
    *(u16 *) 0x04000004 = M2C_FIELD(arg0, u16 *, 0x3E);
    *(s32 *) 0x04000064 = M2C_FIELD(arg0, s32 *, 0x40);
    *(s32 *) 0x04000000 = M2C_FIELD(arg0, s32 *, 0x44);
    *(u16 *) 0x04000008 = M2C_FIELD(arg0, u16 *, 0x48);
    *(u16 *) 0x0400000A = M2C_FIELD(arg0, u16 *, 0x4A);
    *(u16 *) 0x0400000C = M2C_FIELD(arg0, u16 *, 0x4C);
    *(u16 *) 0x0400000E = M2C_FIELD(arg0, u16 *, 0x4E);
    *(u16 *) 0x04000010 = M2C_FIELD(arg0, u16 *, 0x50);
    *(u16 *) 0x04000012 = M2C_FIELD(arg0, u16 *, 0x52);
    *(u16 *) 0x04000014 = M2C_FIELD(arg0, u16 *, 0x54);
    *(u16 *) 0x04000016 = M2C_FIELD(arg0, u16 *, 0x56);
    *(u16 *) 0x04000018 = M2C_FIELD(arg0, u16 *, 0x58);
    *(u16 *) 0x0400001A = M2C_FIELD(arg0, u16 *, 0x5A);
    *(u16 *) 0x0400001C = M2C_FIELD(arg0, u16 *, 0x5C);
    *(u16 *) 0x0400001E = M2C_FIELD(arg0, u16 *, 0x5E);
    *(u16 *) 0x04000020 = M2C_FIELD(arg0, u16 *, 0x60);
    *(u16 *) 0x04000022 = M2C_FIELD(arg0, u16 *, 0x62);
    *(u16 *) 0x04000024 = M2C_FIELD(arg0, u16 *, 0x64);
    *(u16 *) 0x04000026 = M2C_FIELD(arg0, u16 *, 0x66);
    *(s32 *) 0x04000028 = M2C_FIELD(arg0, s32 *, 0x68);
    *(s32 *) 0x0400002C = M2C_FIELD(arg0, s32 *, 0x6C);
    *(u16 *) 0x04000030 = M2C_FIELD(arg0, u16 *, 0x70);
    *(u16 *) 0x04000032 = M2C_FIELD(arg0, u16 *, 0x72);
    *(u16 *) 0x04000034 = M2C_FIELD(arg0, u16 *, 0x74);
    *(u16 *) 0x04000036 = M2C_FIELD(arg0, u16 *, 0x76);
    *(s32 *) 0x04000038 = M2C_FIELD(arg0, s32 *, 0x78);
    *(s32 *) 0x0400003C = M2C_FIELD(arg0, s32 *, 0x7C);
    *(u16 *) 0x04000040 = M2C_FIELD(arg0, u16 *, 0x80);
    *(u16 *) 0x04000042 = M2C_FIELD(arg0, u16 *, 0x82);
    *(u16 *) 0x04000044 = M2C_FIELD(arg0, u16 *, 0x84);
    *(u16 *) 0x04000046 = M2C_FIELD(arg0, u16 *, 0x86);
    *(u16 *) 0x04000048 = M2C_FIELD(arg0, u16 *, 0x88);
    *(u16 *) 0x0400004A = M2C_FIELD(arg0, u16 *, 0x8A);
    *(u16 *) 0x0400004C = M2C_FIELD(arg0, u16 *, 0x8C);
    *(u16 *) 0x04000050 = M2C_FIELD(arg0, u16 *, 0x90);
    *(u16 *) 0x04000052 = M2C_FIELD(arg0, u16 *, 0x92);
    *(u16 *) 0x04000054 = M2C_FIELD(arg0, u16 *, 0x94);
    *(u16 *) 0x0400006C = M2C_FIELD(arg0, u16 *, 0x96);
    *(s32 *) 0x04001000 = M2C_FIELD(arg0, s32 *, 0x98);
    *(u16 *) 0x04001008 = M2C_FIELD(arg0, u16 *, 0x9C);
    *(u16 *) 0x0400100A = M2C_FIELD(arg0, u16 *, 0x9E);
    *(u16 *) 0x0400100C = M2C_FIELD(arg0, u16 *, 0xA0);
    *(u16 *) 0x0400100E = M2C_FIELD(arg0, u16 *, 0xA2);
    *(u16 *) 0x04001010 = M2C_FIELD(arg0, u16 *, 0xA4);
    *(u16 *) 0x04001012 = M2C_FIELD(arg0, u16 *, 0xA6);
    *(u16 *) 0x04001014 = M2C_FIELD(arg0, u16 *, 0xA8);
    *(u16 *) 0x04001016 = M2C_FIELD(arg0, u16 *, 0xAA);
    *(u16 *) 0x04001018 = M2C_FIELD(arg0, u16 *, 0xAC);
    *(u16 *) 0x0400101A = M2C_FIELD(arg0, u16 *, 0xAE);
    *(u16 *) 0x0400101C = M2C_FIELD(arg0, u16 *, 0xB0);
    *(u16 *) 0x0400101E = M2C_FIELD(arg0, u16 *, 0xB2);
    *(u16 *) 0x04001020 = M2C_FIELD(arg0, u16 *, 0xB4);
    *(u16 *) 0x04001022 = M2C_FIELD(arg0, u16 *, 0xB6);
    *(u16 *) 0x04001024 = M2C_FIELD(arg0, u16 *, 0xB8);
    *(u16 *) 0x04001026 = M2C_FIELD(arg0, u16 *, 0xBA);
    *(s32 *) 0x04001028 = M2C_FIELD(arg0, s32 *, 0xBC);
    *(s32 *) 0x0400102C = M2C_FIELD(arg0, s32 *, 0xC0);
    *(u16 *) 0x04001030 = M2C_FIELD(arg0, u16 *, 0xC4);
    *(u16 *) 0x04001032 = M2C_FIELD(arg0, u16 *, 0xC6);
    *(u16 *) 0x04001034 = M2C_FIELD(arg0, u16 *, 0xC8);
    *(u16 *) 0x04001036 = M2C_FIELD(arg0, u16 *, 0xCA);
    *(s32 *) 0x04001038 = M2C_FIELD(arg0, s32 *, 0xCC);
    *(s32 *) 0x0400103C = M2C_FIELD(arg0, s32 *, 0xD0);
    *(u16 *) 0x04001040 = M2C_FIELD(arg0, u16 *, 0xD4);
    *(u16 *) 0x04001042 = M2C_FIELD(arg0, u16 *, 0xD6);
    *(u16 *) 0x04001044 = M2C_FIELD(arg0, u16 *, 0xD8);
    *(u16 *) 0x04001046 = M2C_FIELD(arg0, u16 *, 0xDA);
    *(u16 *) 0x04001048 = M2C_FIELD(arg0, u16 *, 0xDC);
    *(u16 *) 0x0400104A = M2C_FIELD(arg0, u16 *, 0xDE);
    *(u16 *) 0x0400104C = M2C_FIELD(arg0, u16 *, 0xE0);
    *(u16 *) 0x04001050 = M2C_FIELD(arg0, u16 *, 0xE4);
    *(u16 *) 0x04001052 = M2C_FIELD(arg0, u16 *, 0xE6);
    *(u16 *) 0x04001054 = M2C_FIELD(arg0, u16 *, 0xE8);
    *(u16 *) 0x0400106C = M2C_FIELD(arg0, u16 *, 0xEA);
    if (M2C_FIELD(arg0, u8 *, 0x110) != 0) {
        func_0207875c();
        func_02078748();
        func_02078724();
        func_02078700();
        func_020786ec();
        func_020786d8();
        func_020786c4();
        func_0207869c();
        func_02078688();
        func_02078660();
        func_02078638();
        func_020786b0();
        func_02079230(M2C_FIELD(arg0, s32 *, 0));
        func_020790c4(M2C_FIELD(arg0, s32 *, 4));
        func_02078fb0(M2C_FIELD(arg0, s32 *, 8));
        func_02078ef8(M2C_FIELD(arg0, s32 *, 0xC));
        func_02078cf4(M2C_FIELD(arg0, s32 *, 0x10));
        func_02078c00(M2C_FIELD(arg0, s32 *, 0x14));
        func_02078ac0(M2C_FIELD(arg0, s32 *, 0x18));
        func_0207893c(M2C_FIELD(arg0, s32 *, 0x1C));
        func_020788c0(M2C_FIELD(arg0, s32 *, 0x20));
        func_02078834(M2C_FIELD(arg0, s32 *, 0x24));
        func_020787a8(M2C_FIELD(arg0, s32 *, 0x28));
        func_02078a08(M2C_FIELD(arg0, s32 *, 0x2C));
        func_020789e8(M2C_FIELD(arg0, s32 *, 0x30));
    }
    if (M2C_FIELD(arg0, u8 *, 0xEC) != 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    *(u16 *) 0x04000304 = (*(u16 *) 0x04000304 & ~0x8000) | (var_r2 << 0xF);
}

/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a1664();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a4e24();                   /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020a7770();   /* extern */
M2C_UNK func_020ad684();              /* extern */
M2C_UNK func_020ad710();                    /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_020bd448(); /* extern */
M2C_UNK func_ov107_02227730(); /* extern */
M2C_UNK func_ov107_02227f00();        /* extern */
M2C_UNK func_ov107_02228030();        /* extern */
M2C_UNK func_ov107_02228608();        /* extern */
M2C_UNK func_ov107_0222896c();        /* extern */
M2C_UNK func_ov107_02228978();        /* extern */
M2C_UNK func_ov107_02228b64(); /* extern */
M2C_UNK func_ov107_02228f54(); /* extern */
M2C_UNK func_ov107_02228f60();                   /* extern */
M2C_UNK func_ov107_02228f78(); /* extern */
M2C_UNK func_ov107_0222905c(); /* extern */
M2C_UNK func_ov107_02229100(); /* extern */
M2C_UNK func_ov107_022291ac();        /* extern */
M2C_UNK func_ov107_022291b8();        /* extern */
s32 func_ov107_022291f0();                  /* extern */
M2C_UNK func_ov107_022291f8();        /* extern */
M2C_UNK func_ov107_02229508();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02218b24;
extern s32 data_ov107_0222bf9c;
extern M2C_UNK data_ov107_0222bfb4;
extern M2C_UNK data_ov107_0222bfc0;
extern M2C_UNK data_ov107_0222bfcc;
extern M2C_UNK data_ov107_0222bfd8;
extern M2C_UNK data_ov107_0222bfe4;
extern M2C_UNK data_ov107_0222bffc;
extern M2C_UNK data_ov107_0222c02c;
extern M2C_UNK data_ov107_0222c038;
extern M2C_UNK data_ov107_0222c05c;
extern M2C_UNK data_ov107_0222c128;
extern M2C_UNK data_ov107_0222c3b0;
extern M2C_UNK data_ov107_0222c520;
extern M2C_UNK data_ov107_0222c528;
extern M2C_UNK data_ov107_0222c530;
extern M2C_UNK data_ov107_0222c540;
extern M2C_UNK data_ov107_0222c750;

void func_ov107_02228c00(s32 arg0) {
    s32 sp118[3];
    s32 sp10C[3];
    s32 sp100[3];
    s32 spF4[3];
    s32 spE8[3];
    s32 spDC[3];
    s32 spD0[3];
    s32 spC4[3];
    s32 spB8[3];
    s32 spAC[3];
    s32 spA0[3];
    s32 sp94[3];
    s32 sp88[3];
    s32 sp80[2];
    s32 sp78[2];
    s32 sp70[2];
    s32 sp68[2];
    s32 sp60[2];
    s32 sp58[2];
    s32 sp50[2];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    M2C_UNK *var_r6;
    s32 *var_r7;
    s32 var_r4;

    func_020a1664(arg0 + 0x658, 1);
    func_020a3818(sp10C, &data_ov107_0222bfe4);
    func_020a3818(sp118, &data_ov107_0222bfb4);
    func_ov107_02228f54(arg0 + 0x5C4, sp118, sp10C);
    func_01fff558(sp80, arg0, *(PAIR8 *) (&data_ov107_0222c540));
    func_ov107_02228608(arg0 + 0x5C4, sp80);
    func_02002a58(sp80);
    func_ov107_02228f60(arg0 + 0x5C4);
    func_020a3818(sp100, &data_ov107_0222bfc0);
    func_ov107_02227730(&data_ov000_02218b24, sp100, 2);
    func_ov107_02228030(sp78, arg0 + 0x174);
    func_020a3818(spF4, &data_ov107_0222bffc);
    func_ov107_02228f78(arg0 + 0x668, sp78, spF4, 0x5A);
    func_020b01b8(sp78);
    func_01fff558(sp70, arg0, *(PAIR8 *) (&data_ov107_0222c750));
    func_ov107_02227f00(arg0 + 0x750, sp70);
    func_02002a58(sp70);
    func_ov107_02228030(sp68, arg0 + 0x17C);
    func_020a3818(spE8, &data_ov107_0222c05c);
    func_ov107_0222905c(arg0 + 0x750, sp68, spE8, 0xB4);
    func_020b01b8(sp68);
    func_01fff558(sp60, arg0, *(PAIR8 *) (&data_ov107_0222c530));
    func_ov107_0222896c(arg0 + 0x184, sp60);
    func_02002a58(sp60);
    func_ov107_02228030(sp58, arg0 + 0x164);
    func_020a3818(spDC, &data_ov107_0222bfcc);
    func_ov107_02229100(arg0 + 0x184, sp58, spDC, 0);
    func_020b01b8(sp58);
    func_ov107_022291ac(sp50, arg0 + 0x750);
    func_ov107_022291b8(arg0 + 0x5F4, sp50);
    func_02016c74(sp50);
    func_020a3818(spD0, &data_ov107_0222c02c);
    func_020bd448(sp48, &data_021ebfe9, 0x14, spD0, 3, -1, 0);
    func_020ad684(arg0 + 0x640, sp48);
    func_020a4e24(sp48);
    func_020ad710(arg0 + 0x640, 0);
    var_r6 = &data_ov107_0222c128;
    var_r7 = &data_ov107_0222bf9c;
    var_r4 = 0;
    do {
        if (var_r4 == 0) {
            func_020a3818(spC4, var_r6);
            func_020bd448(sp40, &data_021ebfe9, 0xF, spC4, 0x96, -1, 0);
            func_020ad684(func_ov107_022291f0(arg0 + 0x630, var_r4), sp40);
            func_020a4e24(sp40);
            func_020ad710(func_ov107_022291f0(arg0 + 0x630, var_r4), *var_r7);
        } else {
            func_020a3818(spB8, var_r6);
            func_020bd448(sp38, &data_021ebfe9, 1, spB8, 0x64, -1, 0);
            func_020ad684(func_ov107_022291f0(arg0 + 0x630, var_r4), sp38);
            func_020a4e24(sp38);
        }
        var_r4 += 1;
        var_r6 = (M2C_UNK *) ((s8 *) var_r6 + 0xC);
        var_r7 = (s32 *) ((s8 *) var_r7 + 4);
    } while (var_r4 < 2);
    func_020a3818(spAC, &data_ov107_0222c038);
    func_020bd448(sp30, &data_021ebfe9, 1, spAC, 0x64, -1, 0);
    func_020ad684(arg0 + 0x628, sp30);
    func_020a4e24(sp30);
    func_ov107_02228030(sp28, arg0 + 0x164);
    func_ov107_022291f8(arg0 + 0x7A8, sp28);
    func_020b01b8(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov107_0222c528));
    func_ov107_02228978(arg0 + 0x7A8, sp20);
    func_02002a58(sp20);
    func_ov107_02229508(arg0 + 0x7A8);
    func_020a3818(sp94, &data_ov107_0222bfe4);
    func_020a3818(spA0, &data_ov107_0222bfb4);
    func_ov107_02228b64(arg0 + 0x648, spA0, sp94);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov107_0222c3b0));
    func_020a7770(&data_021ec67c, arg0 + 0x648, sp18);
    func_02002a58(sp18);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov107_0222c520));
    func_02002008(sp14, 5);
    func_020a3818(sp88, &data_ov107_0222bfd8);
    func_020a7674(&data_021ec67c, sp88, sp14, spC);
    func_02002a58(spC);
}

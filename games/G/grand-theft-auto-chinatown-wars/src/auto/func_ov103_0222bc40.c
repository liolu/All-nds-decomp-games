/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a4e24();                   /* extern */
M2C_UNK func_020a68dc();              /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020acb28();                    /* extern */
M2C_UNK func_020ad684();              /* extern */
M2C_UNK func_020ad710();                    /* extern */
M2C_UNK func_020ad9d0();              /* extern */
M2C_UNK func_020ad9fc();              /* extern */
M2C_UNK func_020b40d4();                    /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_020bcec4(); /* extern */
M2C_UNK func_020bd22c(); /* extern */
M2C_UNK func_020bd448(); /* extern */
s32 func_ov103_0222257c();                  /* extern */
M2C_UNK func_ov103_0222bc30();                   /* extern */
M2C_UNK func_ov103_0222bdd4();                      /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov103_0222da8c;
extern M2C_UNK data_ov103_0222dbe8;

void func_ov103_0222bc40(s32 arg0) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];

    func_ov103_0222bdd4();
    func_020bd22c(sp40, &data_021ebfe9, 1, 0);
    func_020a68dc(arg0 + 0x17C, sp40);
    func_02016cf4(sp40);
    func_020a3818(sp54, &data_ov103_0222da8c);
    func_020a6d30(arg0 + 0x17C, sp54, 0, 0);
    func_020b40d4(arg0 + 0x17C, 0x5A);
    func_020a719c(arg0 + 0x17C, 1);
    func_020a7004(arg0 + 0x17C, 1, 1, 1, 1, 1, 1, 0, 0, 0);
    func_020ad9d0(&data_021ec67c, 2);
    func_020ad9fc(&data_021ec67c, 1);
    func_020a3818(sp48, &data_ov103_0222dbe8);
    func_020bd448(sp38, &data_021ebfe9, 0xA, sp48, 0x3C, -1, 0);
    func_020ad684(arg0 + 0x15C, sp38);
    func_020a4e24(sp38);
    func_020ad710(arg0 + 0x15C, 0x64);
    func_020b7848(sp30, arg0 + 0x1B4);
    func_020bcec4(sp28, &data_021ebfe9, 0x13, sp30, 2, 0, 0);
    func_020abc28(func_ov103_0222257c(arg0 + 0x19C, 0), sp28);
    func_02016c68(sp28);
    func_02016c74(sp30);
    func_020acb28(func_ov103_0222257c(arg0 + 0x19C, 0), 1);
    func_020b7848(sp20, arg0 + 0x1B4);
    func_020bcec4(sp18, &data_021ebfe9, 6, sp20, 3, 0, 2);
    func_020abc28(func_ov103_0222257c(arg0 + 0x19C, 1), sp18);
    func_02016c68(sp18);
    func_02016c74(sp20);
    func_020acb28(func_ov103_0222257c(arg0 + 0x19C, 1), 1);
    func_ov103_0222bc30(arg0);
}

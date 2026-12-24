/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                       /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a719c();              /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020acf00();              /* extern */
M2C_UNK func_020ad57c();              /* extern */
M2C_UNK func_020adaa8();         /* extern */
M2C_UNK func_020adabc();              /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde58();         /* extern */
M2C_UNK func_020bde74();         /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_020c0dc4();                   /* extern */
s32 func_ov024_02222d9c();                    /* extern */
M2C_UNK func_ov024_02223bdc();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov024_02222e3c(void *arg0) {
    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_ov024_02223bdc(arg0);
    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_020a7004(&data_021ec67c, 0, 0, 0, 0, 0, 1, 0, 0, 0);
    }
    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_020adaa8(&data_021ec67c, 0, 0);
        func_020a7004(&data_021ec67c, 0, 0, 0, 0, 0, 1, 0, 0, 0);
        func_020adabc(&data_021ec67c, 0);
        func_020a719c(&data_021ec67c, 0);
        func_020ad57c(&data_021ec67c, 0);
        func_020acf00(&data_021ec67c, 0xE);
    }
    func_020bde58(&data_021ebfe9, 0x64, 0);
    func_020bde44(&data_021ebfe9, 0x64, 0);
    func_020bde74(&data_021ebfe9, 0x64, 0);
    if (func_ov024_02222d9c(arg0 + 0x60) != 0) {
        func_020c0dc4(&data_021ebfe9);
    }
    if (M2C_FIELD(arg0, u8 *, 0x108) != 0) {
        func_020be378(&data_021ebfe9, 0, 1, 0);
        return;
    }
    func_020be378(&data_021ebfe9, 0, 0, 0);
}

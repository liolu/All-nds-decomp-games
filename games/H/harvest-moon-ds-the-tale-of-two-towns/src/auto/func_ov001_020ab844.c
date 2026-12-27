/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ff97ec();                            /* extern */
M2C_UNK func_0200a308();                            /* extern */
s32 func_0200b8f8();                                /* extern */
M2C_UNK func_0200f7c0();                            /* extern */
M2C_UNK func_020296d4();                     /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
M2C_UNK func_ov001_020e55c0();                      /* extern */
M2C_UNK func_ov001_02101860();               /* extern */
s32 func_ov001_02101870();                          /* extern */
M2C_UNK func_ov001_0210cc84();                      /* extern */
M2C_UNK func_ov001_0211a774();                      /* extern */
M2C_UNK func_ov001_0211e750();                      /* extern */
M2C_UNK func_ov001_02131944();                      /* extern */
M2C_UNK func_ov001_02131c34();                      /* extern */
void *func_ov001_0213256c();                        /* extern */
M2C_UNK func_ov001_02137388();               /* extern */
M2C_UNK func_ov001_02138474();                      /* extern */
extern M2C_UNK data_0205a698;
extern u8 data_0205a7ad;

void func_ov001_020ab844(void) {
    if (func_0200b8f8() == 0) {
        return;
    }
    if (M2C_FIELD(func_ov001_0213256c(), s32 *, 0x12C) != 0) {
        if (func_ov001_02101870() == 0x77) {
            if (data_0205a7ad == 2) {
                func_ov001_02137388(6);
            } else {
                func_0200f7c0();
            }
            func_ov001_02099840(0xD);
            M2C_FIELD(&data_0205a698, s32 *, 4) = 5;
            func_ov001_02101860(0x78);
            return;
        }
        func_ov001_02099840(0xD);
        M2C_FIELD(&data_0205a698, s32 *, 4) = 0x10;
        func_ov001_02101860(0x76);
        return;
    }
    if (func_ov001_02101870() == 0x77) {
        if (data_0205a7ad == 2) {
            func_ov001_02131c34();
            func_ov001_02138474();
            func_ov001_02099840(0xC);
            return;
        }
        func_020296d4(0);
        return;
    }
    func_0200a308();
    func_ov001_0211e750();
    func_ov001_0211a774();
    func_01ff97ec();
    func_ov001_0210cc84();
    func_ov001_020e55c0();
    func_ov001_02131944();
    func_0200a308();
    func_ov001_02099840(0xD);
    M2C_FIELD(&data_0205a698, s32 *, 4) = 0x10;
    func_ov001_02101860(0x76);
}

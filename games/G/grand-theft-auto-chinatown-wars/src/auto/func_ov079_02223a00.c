/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020a6f74();
void func_020b8b38();
void func_ov079_02223a84();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_02218b24;
extern M2C_UNK data_ov079_022243dc;
extern M2C_UNK data_ov079_022244e4;

void func_ov079_02223a00(s32 arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];

    func_020bcfa0(sp8, &data_021ebfe9, arg0 + 0x38, 0, 1, 0);
    func_020b785c(arg0 + 0x48, sp8);
    func_02016c74(sp8);
    func_020a3818(sp1C, &data_ov079_022244e4);
    func_020a6d30(arg0 + 0x48, sp1C, 0, 0);
    func_020b40d4(arg0 + 0x48, 0x62);
    func_020a6f74(arg0 + 0x48, 1);
    func_020b8b38(arg0 + 0x48, 2);
    func_020a3818(sp10, &data_ov079_022243dc);
    func_ov079_02223a84(&data_ov000_02218b24, sp10, 1);
}

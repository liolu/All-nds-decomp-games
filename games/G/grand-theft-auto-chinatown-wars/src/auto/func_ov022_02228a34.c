/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020abcc4();
void func_020b785c();
void func_02016c74();
s32 func_020a74d8();
void func_020bcfa0();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020b7848();
s32 func_020abe58();
void func_020abae8();
void func_020b7bc4();
void func_020b8bfc();
void func_020a71f4();
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov022_0222992c;

void func_ov022_02228a34(void *arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 temp_r0;

    func_020abcc4(sp18, &data_021ec67c);
    func_020b785c(arg0 + 0x868, sp18);
    func_02016c74(sp18);
    if (func_020a74d8(arg0 + 0x868) == 0) {
        func_020bcfa0(sp10, &data_021ebfe9, arg0 + 0x870, 0, 1, 0);
        func_020b785c(arg0 + 0x868, sp10);
        func_02016c74(sp10);
        temp_r0 = M2C_FIELD(arg0, s32 *, 0xB0);
        switch (temp_r0) {                          /* irregular */
            case 31:
                func_020a3818(sp2C, &data_ov022_0222992c);
                func_020a6d30(arg0 + 0x868, sp2C, 0, 0);
                func_020b40d4(arg0 + 0x868, 0);
                break;
            case 32:
                func_020a3818(sp20, 0x02229914);
                func_020a6d30(arg0 + 0x868, sp20, 0, 0);
                func_020b40d4(arg0 + 0x868, 0);
                break;
        }
        func_020b7848(sp8, arg0 + 0x868);
        func_020abe58(&data_021ec67c, sp8, 0, 0);
        func_02016c74(sp8);
        func_020abae8(&data_021ebfe3, 4);
    }
    func_020b7bc4(arg0 + 0x868, 1);
    func_020b8bfc(arg0 + 0x868, 0x19);
    func_020a71f4(arg0 + 0x868, 0);
}

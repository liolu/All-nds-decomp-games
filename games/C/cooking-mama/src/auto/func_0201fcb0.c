/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0206e764();
s32 func_0202f368();
s32 func_020197fc();
s32 func_020537c4();
void func_0201fbf8();
void func_02019b4c();
void func_0201fbd4();
s32 func_0202f564();
void func_02038394();
s32 func_0201e140();
void func_02038384();
s64 _dflt();
s32 func_02015c30();
s32 func_02019818();
s32 func_02019808();
extern s32 data_020d3f04;
extern M2C_UNK *data_020d3f08;
extern s32 data_020d3f10;
extern M2C_UNK data_020d3f14;
extern M2C_UNK data_020d40dc;
extern M2C_UNK func_02019c34;
extern M2C_UNK func_02038288;

void func_0201fcb0(void) {
    s32 temp_r4;
    s32 temp_r5;
    s64 temp_ret;
    s64 temp_ret_2;
    s32 var_r6;
    u32 temp_r1;

    func_0206e764();
    temp_r4 = func_0202f368();
    func_020197fc();
    temp_r1 = M2C_FIELD(temp_r4, u32 *, 0x20);
    switch (temp_r1) {
        case 0:
            func_020537c4(&data_020d3f14, 0, 0x28);
            func_0201fbf8(temp_r4);
            func_02019b4c(&data_020d40dc);
            func_0201fbd4();
            func_0202f564(&func_02038288, 0x15);
            func_02038394(0x474);
            M2C_FIELD(temp_r4, u32 *, 0x20) = (u32) (M2C_FIELD(temp_r4, u32 *, 0x20) + 1);
            return;
        case 1:
            if (func_0201e140() != 0) {
                return;
            }
            func_02038384(1);
            M2C_FIELD(temp_r4, u32 *, 0x20) = (u32) (M2C_FIELD(temp_r4, u32 *, 0x20) + 1);
            return;
        case 2:
            if (data_020d3f04 == 0) {
                M2C_FIELD(temp_r4, u32 *, 0x20) = (u32) (temp_r1 + 1);
            }
            return;
        case 3:
            func_02038384(0);
            var_r6   = 0;
            temp_r5  = data_020d3f10;
            temp_ret = _dflt(temp_r5);
            if (func_02015c30(temp_ret, 0, 0x40BD4C00) != 0) {
                var_r6 = 2;
            } else {
                temp_ret_2 = _dflt(temp_r5);
                if (func_02015c30(temp_ret_2, 0, 0x40C28E00) != 0) {
                    var_r6 = 1;
                }
            }
            func_02019818(var_r6);
            M2C_FIELD(temp_r4, u32 *, 0x20) = (u32) (M2C_FIELD(temp_r4, u32 *, 0x20) + 1);
            return;
        case 4:
            if (func_02019808() == 3) {
                data_020d3f08                   = &func_02019c34;
                M2C_FIELD(temp_r4, u32 *, 0x20) = 0x63U;
            }
            return;
    }
}

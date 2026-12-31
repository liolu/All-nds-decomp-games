#include "m2c.h"

s32 func_0203dfb4();
s32 func_0203c76c();
void func_0203ebe8();
void func_0203ed50();
void func_0203ebdc();
M2C_UNK func_0203ef50();                /* extern */
extern M2C_UNK data_02092214;
extern M2C_UNK data_02092218;
extern M2C_UNK data_021bca48;
extern M2C_UNK data_021c1500;

s32 func_02056238(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;
    s32 temp_r0;

    var_r4 = -1;
    if ((arg2 != 0) || (M2C_FIELD(arg0, s8 *, 0xC7) == arg1)) {
        var_r4 = func_0203dfb4(&data_021bca48, 2, -1, 0x10A4, 0x10A3, 0x10A5, 0x10A6);
        if (var_r4 >= 0) {
            temp_r0 = func_0203c76c(&data_021bca48, var_r4);
            if (temp_r0 != 0) {
                func_0203ebe8(temp_r0, 0);
                func_0203ed50(temp_r0, 0x1D4C);
                switch (M2C_FIELD(M2C_FIELD(&data_021c1500, void **, 8), s32 *, 0x794)) {                /* irregular */
                default:
                case 0:
                    func_0203ef50(temp_r0, 4);
                    break;
                case 1:
                    func_0203ef50(temp_r0, 6);
                    break;
                case 2:
                    func_0203ef50(temp_r0, 7);
                    break;
                }
                func_0203ebdc(temp_r0, *((M2C_UNK *)((s8 *)&data_02092214 + (M2C_FIELD(arg0, s8 *, 0xC4) * 8))), *((M2C_UNK *)((s8 *)&data_02092218 + (M2C_FIELD(arg0, s8 *, 0xC4) * 8))));
            } else {
                var_r4 = -1;
            }
        }
    }
    return var_r4;
}

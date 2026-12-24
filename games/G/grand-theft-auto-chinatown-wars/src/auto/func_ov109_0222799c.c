/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();
M2C_UNK func_02001c54();
M2C_UNK func_02002a58();
M2C_UNK func_02016c68();
M2C_UNK func_020a6cf8();
s32 func_020a6f30();
M2C_UNK func_020ad194();
M2C_UNK func_020af480();
M2C_UNK func_020b61e8();
M2C_UNK func_ov109_022260bc();
s32 func_ov109_02226524();
s32 func_ov109_02227a68();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov109_0222ee18;
extern M2C_UNK data_ov109_0222ee20;
void func_ov109_0222799c(void *arg0) {
    s32 var_r6;
    s32 sp18[3];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;
    func_020a6cf8(sp18, &data_021ec67c);
    func_02001c54(arg0 + 0x114, sp18);
    if (func_ov109_02227a68(arg0 + 0x11C, -7) != 0) {
        var_r6 = 0;
        var_r4 = 0;
        if (func_ov109_02226524(arg0 + 0x1C) != 0) {
            func_ov109_022260bc(sp10, arg0 + 0x1C);
            var_r6 = 1;
            if (func_020a6f30(sp10) != 0) {
                var_r4 = 1;
            }
        }
        if (var_r6 != 0) {
            func_02016c68(sp10);
        }
        if (var_r4 != 0) {
            func_ov109_022260bc(sp8, 0x1C + arg0);
            func_020ad194(sp8);
            func_02016c68(sp8);
            *((u8 *) (((s8 *) arg0) + 0x120)) = 1U;
        }
    } else if ((*((u8 *) (((s8 *) arg0) + 0x120))) == 1) {
        *((u8 *) (0x120 + ((s8 *) arg0))) = 0U;
        func_020af480(arg0, *((PAIR8 *) (&data_ov109_0222ee20)));
    }
    func_01fff558(sp0, arg0, *((PAIR8 *) (&data_ov109_0222ee18)));
    func_020b61e8(&data_021ebfe2, 5, sp0);
    func_02002a58(sp0);
}

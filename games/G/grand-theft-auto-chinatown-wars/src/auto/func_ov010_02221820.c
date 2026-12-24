/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();              /* extern */
M2C_UNK func_020ace18();           /* extern */
M2C_UNK func_020ad0d0();          /* extern */
M2C_UNK func_020af480();       /* extern */
extern M2C_UNK data_ov010_02224310;
extern M2C_UNK data_ov010_02224468;
extern M2C_UNK data_ov010_02224470;
extern M2C_UNK data_ov010_02224478;

void func_ov010_02221820(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020abcc4(sp10, arg0 + 0x1C);
        temp_r5 = func_020a74d8(sp10);
        func_02016c74(sp10);
        if (temp_r5 != 0) {
            func_020ad0d0(arg0 + 0x1C, 1, 0, 1);
            if (M2C_FIELD(arg0, u8 *, 0xC5) != 0) {
                func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov010_02224310));
                func_020ace18(arg0 + 0x1C, sp8);
                func_02002a58(sp8);
                return;
            }
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov010_02224478));
            func_020ace18(arg0 + 0x1C, sp0);
            func_02002a58(sp0);
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov010_02224470));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov010_02224468));
}

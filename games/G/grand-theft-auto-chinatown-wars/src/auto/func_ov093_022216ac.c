/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6c54();                  /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_ov093_02221578();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov093_0222a780;

void func_ov093_022216ac(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020af454(arg0);
        func_020abcc4(sp8, &data_021ec67c);
        temp_r4 = func_020a6c54(sp8, arg0 + 0x1C);
        func_02016c74(sp8);
        if (temp_r4 != 0) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov093_0222a780));
            func_020ace18(&data_021ec67c, sp0);
            func_02002a58(sp0);
            return;
        }
        func_ov093_02221578(arg0);
    }
}

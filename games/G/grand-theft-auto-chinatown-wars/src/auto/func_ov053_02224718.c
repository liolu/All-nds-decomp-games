/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b8618();              /* extern */
s32 func_ov053_02223778();                       /* extern */
M2C_UNK func_ov053_02223b8c();              /* extern */
M2C_UNK func_ov053_02224384();                      /* extern */
M2C_UNK func_ov053_02224800();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov053_02226600;
extern M2C_UNK data_ov053_02226608;
extern M2C_UNK data_ov053_02226610;

void func_ov053_02224718(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r5;

    func_ov053_02224384();
    func_020abcc4(sp18, &data_021ec67c);
    temp_r5 = func_020a74d8(sp18);
    func_02016c74(sp18);
    if (temp_r5 != 0) {
        func_020a8364(&data_021ec7a8, 0x4D1, 0, 0xD2, 0, 1, 1, 1);
        func_020abcc4(sp10, &data_021ec67c);
        func_020b8618(sp10, 1);
        func_02016c74(sp10);
        func_020ada7c(&data_021ec67c, 0, 1);
        func_020af480(arg0, *(PAIR8 *) (&data_ov053_02226610));
        return;
    }
    if (func_ov053_02223778(arg0) != 0) {
        func_020a8364(&data_021ec7a8, 0x4D2, 0, 0xD2, 0, 1, 1, 1);
        func_ov053_02224800(arg0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov053_02226608));
        return;
    }
    func_020a8364(&data_021ec7a8, 0x4CF, 0, 0xD2, 0, 1, 1, 1);
    func_ov053_02223b8c(arg0, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov053_02226600));
}

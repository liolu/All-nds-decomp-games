/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001c54();                    /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_02016cbc();                    /* extern */
s32 func_020a6c54();                  /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b785c();                         /* extern */
M2C_UNK func_ov044_02221974();                   /* extern */
s32 func_ov044_02223e88();                       /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov044_02225720;
extern M2C_UNK data_ov044_02225728;

void func_ov044_02223df8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp0[2];
    s32 temp_r4;

    func_020b785c(arg0 + 0x1C);
    func_02016cbc(arg0 + 0x68, arg3);
    func_02016cbc(arg0 + 0x70, arg4);
    func_02001c54(arg0 + 0x3C, arg2);
    if (func_ov044_02223e88(arg0) == 0) {
        func_02016c80(arg0 + 0x70);
        func_ov044_02221974(arg0);
        return;
    }
    func_020abcc4(sp0, &data_021ec67c);
    temp_r4 = func_020a6c54(sp0, arg0 + 0x1C);
    func_02016c74(sp0);
    if (temp_r4 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov044_02225728));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov044_02225720));
}

/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001ff8();           /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6c54();                  /* extern */
M2C_UNK func_020a827c();        /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov092_02223e94();                /* extern */
M2C_UNK func_ov092_022240cc();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov092_022262e0;

void func_ov092_02224054(void *arg0) {
    s32 sp8[3];
    s32 sp0[2];
    s32 temp_r5;

    func_ov092_022240cc(arg0 + 0x638);
    func_020abcc4(sp0, &data_021ec67c);
    temp_r5 = func_020a6c54(sp0, arg0 + 0x928);
    func_02016c74(sp0);
    if (temp_r5 != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x93E) == 0) {
            func_02001ff8(sp8, arg0 + 0x94C);
            func_020a827c(&data_021ec7a8, sp8);
        }
        func_ov092_02223e94(arg0);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov092_022262e0));
}

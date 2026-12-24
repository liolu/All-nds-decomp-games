/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6c54();                  /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();          /* extern */
s32 func_ov075_02223268();                       /* extern */
M2C_UNK func_ov075_02223298();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov075_022263b8;
extern M2C_UNK data_ov075_022263c0;
extern M2C_UNK data_ov075_022263c8;

void func_ov075_02223698(s32 arg0) {
    s32 sp0[2];
    s32 temp_r4;

    func_020abcc4(sp0, &data_021ec67c);
    temp_r4 = func_020a6c54(sp0, arg0 + 0x88);
    func_02016c74(sp0);
    if (temp_r4 != 0) {
        func_ov075_02223298(arg0 + 0x6C);
        if (func_ov075_02223268(arg0 + 0x6C) != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov075_022263c8));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov075_022263c0));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov075_022263b8));
}

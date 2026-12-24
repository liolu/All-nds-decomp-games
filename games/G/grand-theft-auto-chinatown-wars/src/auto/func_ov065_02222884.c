/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6c54();                  /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov065_02222864();                   /* extern */
M2C_UNK func_ov065_0222290c();                   /* extern */
M2C_UNK func_ov065_02222948();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov065_02225910;
extern M2C_UNK data_ov065_022259b0;

void func_ov065_02222884(s32 arg0) {
    s32 sp10[2];
    s32 temp_r5;

    func_020abcc4(sp10, &data_021ec67c);
    temp_r5 = func_020a6c54(sp10, arg0 + 0x8DC);
    func_02016c74(sp10);
    if (temp_r5 != 0) {
        func_020a8364(&data_021ec7a8, 0x4CD, 0, 0xD2, 0, 1, 1, 1);
        func_ov065_02222864(arg0);
        func_ov065_0222290c(arg0);
        func_ov065_02222948(arg0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov065_02225910));
        return;
    }
    func_020af454(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov065_022259b0));
}

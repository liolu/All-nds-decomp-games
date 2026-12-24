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
M2C_UNK func_ov077_02223744();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov077_022272a0;
extern M2C_UNK data_ov077_022272a8;

void func_ov077_02223d74(s32 arg0) {
    s32 sp0[2];
    s32 temp_r5;

    func_020abcc4(sp0, &data_021ec67c);
    temp_r5 = func_020a6c54(sp0, arg0 + 0x5C);
    func_02016c74(sp0);
    if (temp_r5 != 0) {
        func_ov077_02223744(arg0 + 0x1FC);
        func_020af480(arg0, *(PAIR8 *) (&data_ov077_022272a8));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov077_022272a0));
}

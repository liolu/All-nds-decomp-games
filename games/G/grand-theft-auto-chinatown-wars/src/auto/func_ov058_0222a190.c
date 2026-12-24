/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020abe58(); /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b7848();           /* extern */
M2C_UNK func_ov058_02225814();     /* extern */
extern M2C_UNK data_ov058_0222dff8;

void func_ov058_0222a190(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (M2C_FIELD(arg0, s32 *, 0x13C) == 0) {
        func_ov058_02225814(sp8, arg0 + 0x1C);
        func_020b7848(sp0, arg0 + 0xD0);
        func_020abe58(sp8, sp0, -1, 0);
        func_02016c74(sp0);
        func_02016c68(sp8);
        func_020af480(arg0, *(PAIR8 *) (&data_ov058_0222dff8));
    }
}

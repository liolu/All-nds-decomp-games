/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();          /* extern */
s32 func_020b40f4();                       /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov103_0222e280;

void func_ov103_0222a954(s32 arg0) {
    s32 sp10[2];
    s32 temp_r4;

    func_020abcc4(sp10, &data_021ec67c);
    temp_r4 = func_020b40f4(sp10);
    func_02016c74(sp10);
    if (((s32) (temp_r4 + 0x19) >= 0x10E) && ((s32) (temp_r4 - 0x19) <= 0x10E)) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov103_0222e280));
        return;
    }
    func_020a8364(&data_021ec7a8, 0x4C8, 0, 0xD2, 0, 1, 1, 1);
}

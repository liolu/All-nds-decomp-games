/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6c54();                  /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020a85e4();                   /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020bfe4c();                   /* extern */
M2C_UNK func_ov000_02206e50();                /* extern */
M2C_UNK func_ov000_0220752c();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02216a04;
extern M2C_UNK data_ov000_02216a24;

void func_ov000_02207198(void *arg0) {
    s32 sp10[2];
    s32 temp_r5;

    func_020abcc4(sp10, &data_021ec67c);
    temp_r5 = func_020a6c54(sp10, arg0 + 0x1C);
    func_02016c74(sp10);
    if (temp_r5 != 0) {
        M2C_FIELD(arg0, s32 *, 0xA4) = 0;
        func_ov000_02206e50(arg0);
        func_ov000_0220752c(arg0);
        func_020a85e4(&data_021ec7a8);
        func_020a854c(&data_021ec7a8, 0x3A, 0, 0xD2, 0, 1);
        func_020a8364(&data_021ec7a8, 0x2FE, 0, 0xD2, 0, 1, 1, 1);
        M2C_FIELD(arg0, s8 *, 0xC3) = 1;
        func_020bfe4c(&data_021ebfe9);
        func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216a04));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216a24));
}

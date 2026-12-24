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
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov069_02225374();                /* extern */
M2C_UNK func_ov069_02225394();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov069_02227850;
extern M2C_UNK data_ov069_02227858;
extern M2C_UNK data_ov069_02227860;

void func_ov069_022252c0(void *arg0) {
    s32 sp10[2];
    s32 temp_r5;

    func_020abcc4(sp10, &data_021ec67c);
    temp_r5 = func_020a6c54(sp10, arg0 + 0x924);
    func_02016c74(sp10);
    if (temp_r5 != 0) {
        func_ov069_02225374(arg0);
        func_ov069_02225394(arg0 + 0x1B4);
        if (M2C_FIELD(arg0, u8 *, 0x10C) == 0) {
            func_020a8364(&data_021ec7a8, 0x4C6, 0, 0xF0, 1, 1, 1, 1);
            func_020af480(arg0, *(PAIR8 *) (&data_ov069_02227860));
            return;
        }
        func_020a8364(&data_021ec7a8, 0x4C7, 0, 0xD2, 0, 1, 1, 1);
        func_020af480(arg0, *(PAIR8 *) (&data_ov069_02227858));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov069_02227850));
}

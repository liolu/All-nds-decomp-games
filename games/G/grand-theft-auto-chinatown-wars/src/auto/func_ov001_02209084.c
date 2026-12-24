/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136ce8();         /* extern */
M2C_UNK func_02136d00();      /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02207150();             /* extern */
void *func_ov001_0220716c();                        /* extern */
M2C_UNK func_ov001_02209108();                      /* extern */
M2C_UNK func_ov001_02211f00(); /* extern */
s32 func_ov001_02215098();                  /* extern */
M2C_UNK func_ov001_0221537c(); /* extern */
M2C_UNK func_ov001_02215468();                   /* extern */
extern M2C_UNK data_ov001_0221d8a4;
extern M2C_UNK func_ov001_02209158;
extern M2C_UNK func_ov001_02209300;

void func_ov001_02209084(void) {
    s32 sp10[6];
    s32 temp_r4;
    void *temp_r5;

    temp_r5                                  = func_ov001_0220716c();
    temp_r4                                  = func_ov001_02215098(0, 0);
    M2C_FIELD(&data_ov001_0221d8a4, s8 *, 1) = 0;
    M2C_FIELD(&data_ov001_0221d8a4, s8 *, 0) = 0;
    func_ov001_02209108();
    func_02136ce8(0, sp10, 0x16);
    func_02136d00(temp_r5 + 2, sp10, M2C_FIELD(temp_r5, u8 *, 1) * 2);
    func_ov001_0221537c(temp_r4, 8, 0x35, 0xF0, 0x1C, 2, 0x480, sp10);
    func_ov001_02215468(temp_r4);
    func_ov001_02207150(&func_ov001_02209300);
    func_ov001_02211f00(0x1D, 4, 0, -1, 0);
    func_ov001_02206ee4(&func_ov001_02209158);
}

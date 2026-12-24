/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02018054(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020af480();          /* extern */
u8 *func_ov086_02225854();                  /* extern */
s32 func_ov086_02226918();                  /* extern */
s8 *func_ov086_02228058();                  /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov086_0222996c;
extern M2C_UNK data_ov086_02229970;
extern M2C_UNK data_ov086_02229aa0;
extern M2C_UNK data_ov086_02229aac;
extern M2C_UNK data_ov086_02229ec0;

void func_ov086_0222813c(s32 arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s8 *var_r0;

    func_020a8364(&data_021ec7a8, 0x4C7, 0, 0xD2, 1, 1, 1, 1);
    if (*func_ov086_02225854(arg0 + 0x44F, 0) == 1) {
        func_020a3818(sp1C, &data_ov086_02229aa0);
        func_02018054(func_ov086_02226918(arg0 + 0x418, 0), sp1C, &data_ov086_0222996c, 1, 7, 0);
        var_r0 = func_ov086_02228058(arg0 + 0x44C, 1);
    } else {
        func_020a3818(sp10, &data_ov086_02229aac);
        func_02018054(func_ov086_02226918(arg0 + 0x418, 0), sp10, &data_ov086_02229970, 1, 7, 0);
        var_r0 = func_ov086_02228058(arg0 + 0x44C, 2);
    }
    *var_r0 = 0;
    func_020af480(arg0, *(PAIR8 *) (&data_ov086_02229ec0));
}

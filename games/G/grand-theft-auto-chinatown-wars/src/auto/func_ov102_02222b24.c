/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3a94(); /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_ov102_02222be0();                /* extern */
extern M2C_UNK data_ov102_02228358;
extern M2C_UNK data_ov102_02228360;
extern M2C_UNK data_ov102_02228368;
extern M2C_UNK data_ov102_02228370;
extern M2C_UNK data_ov102_022285b0;

void func_ov102_02222b24(void *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov102_022285b0, 0);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov102_02228370));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp18);
    func_02002a58(sp18);
    func_020a3a94(sp10, arg0, *(PAIR8 *) (&data_ov102_02228368));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp10);
    func_02002a58(sp10);
    func_020a3a94(sp8, arg0, *(PAIR8 *) (&data_ov102_02228360));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp8);
    func_02002a58(sp8);
    func_020a3a94(sp0, arg0, *(PAIR8 *) (&data_ov102_02228358));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1D, sp0);
    func_02002a58(sp0);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_ov102_02222be0(arg0);
}

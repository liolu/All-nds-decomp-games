/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3a94(); /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_ov079_02222288();                /* extern */
extern M2C_UNK data_ov079_02224910;
extern M2C_UNK data_ov079_02224918;
extern M2C_UNK data_ov079_02224920;
extern M2C_UNK data_ov079_02224930;
extern M2C_UNK data_ov079_02224938;
extern M2C_UNK data_ov079_02224940;
extern M2C_UNK data_ov079_02224a70;
extern M2C_UNK data_ov079_02224ae0;

void func_ov079_02222184(void *arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020a2e2c(0, 0);
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov079_02224ae0, 1);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov079_02224940));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp28);
    func_02002a58(sp28);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov079_02224938));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov079_02224930));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 1, sp18);
    func_02002a58(sp18);
    func_020a3a94(sp10, arg0, *(PAIR8 *) (&data_ov079_02224a70));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 2, sp10);
    func_02002a58(sp10);
    func_020a3a94(sp8, arg0, *(PAIR8 *) (&data_ov079_02224920));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 3, sp8);
    func_02002a58(sp8);
    func_020a3a94(sp0, arg0, *(PAIR8 *) (&data_ov079_02224918));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 4, sp0);
    func_02002a58(sp0);
    func_ov079_02222288(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov079_02224910));
}

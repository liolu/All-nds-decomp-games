/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020170a4();                         /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a1ac4();               /* extern */
M2C_UNK func_020a2864(); /* extern */
M2C_UNK func_020a28ec();                 /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov019_02222630(); /* extern */
extern M2C_UNK data_ov019_02224c30;
extern M2C_UNK data_ov019_02224db8;

void func_ov019_022225b0(void *arg0) {
    s32 sp10[2];

    func_020a1ac4(func_020a1988(0), 1, 1);
    func_020170a4(0);
    M2C_FIELD(arg0, s32 *, 0x28) = 0x1A5E0;
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov019_02224db8));
    func_ov019_02222630(arg0 + 0x84, sp10, M2C_FIELD(arg0, s32 *, 0x28));
    func_02002a58(sp10);
    func_020a2864(arg0 + 0xB4, 9, 0x17, 1, 0x60, arg0 + 0x28, 0, 0);
    func_020a28ec(arg0 + 0xB4, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov019_02224c30));
}

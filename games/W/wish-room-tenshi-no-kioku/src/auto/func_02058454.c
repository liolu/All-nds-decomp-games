#include "m2c.h"

s32 func_01ff98f8();
void func_020840a4();
s32 func_02083870();
extern M2C_UNK data_020fea78;

void func_02058454(void *arg0) {
    func_01ff98f8(arg0 + 4);
    func_020840a4(&data_020fea78, (s32) M2C_FIELD(arg0, s16 *, 0x130), 0, 1, 1);
    func_02083870(&data_020fea78, (s32) M2C_FIELD(arg0, s16 *, 0x130), 0);
    func_020840a4(&data_020fea78, (s32) M2C_FIELD(arg0, s16 *, 0x130), 2, 1, 1);
    func_02083870(&data_020fea78, (s32) M2C_FIELD(arg0, s16 *, 0x130), 2);
    func_020840a4(&data_020fea78, (s32) M2C_FIELD(arg0, s16 *, 0x130), 1, 1, 1);
    func_02083870(&data_020fea78, (s32) M2C_FIELD(arg0, s16 *, 0x130), 1);
    func_020840a4(&data_020fea78, (s32) M2C_FIELD(arg0, s16 *, 0x130), 3, 1, 1);
    func_02083870(&data_020fea78, (s32) M2C_FIELD(arg0, s16 *, 0x130), 3);
}

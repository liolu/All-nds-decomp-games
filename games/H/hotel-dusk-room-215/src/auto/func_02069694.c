#include "m2c.h"

void func_020698bc();
void func_0209ab58();
void func_0208a088();
void func_0204cd34();
void func_0204c924();
void func_020306f8();
void func_0209bcf4();
s32 func_01ff98f8();
void func_02007944();
void func_02007a5c();
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020ff87c;
extern M2C_UNK data_02101b44;

s32 func_02069694(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;

    func_020698bc();
    func_0209ab58(arg0 + 0x14);
    func_0208a088(&data_02101b44);
    func_0204cd34(&data_020ff87c);
    func_0204c924(&data_020ff87c);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x1C8);
    func_020306f8(temp_r4, 0);
    func_0209bcf4(temp_r4 + 0x1B8);
    func_01ff98f8(M2C_FIELD(arg0, s32 *, 0x1C8) + 0x214);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C8);
    if (temp_r0 != 0) {
        M2C_FIELD(*(M2C_UNK *) temp_r0, M2C_UNK(**)(), 4)((M2C_UNK *) temp_r0);
    }
    M2C_FIELD(arg0, s32 *, 0x1C8) = 0;
    func_02007944(&data_020fda08);
    func_02007a5c(&data_020fda08, 0);
    return 1;
}

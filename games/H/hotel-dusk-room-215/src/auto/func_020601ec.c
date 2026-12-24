#include "m2c.h"

void func_020b37e0();
void func_0200a7a0();
void func_0208a088();
void func_02089b2c();
void func_0200a77c();
void func_0208993c();
void func_0207feb4();
void func_0208da50();
void func_0208a46c();
s32 func_0208a3e8();
void func_0205a60c();
extern M2C_UNK data_020fddd4;
extern M2C_UNK data_020fdfb4;
extern M2C_UNK data_020fe258;
extern M2C_UNK data_020fec48;
extern M2C_UNK data_02101b44;
extern M2C_UNK data_02107740;

s32 func_020601ec(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x3096) == 0) {
        func_020b37e0(&data_020fddd4);
        func_0200a7a0(&data_020fec48);
        func_0208a088(&data_02101b44);
        func_02089b2c(&data_02101b44);
        func_0200a77c(&data_020fec48);
        func_0208993c(&data_02101b44, 0x100, 0x80, 0);
        func_0207feb4(&data_020fe258, 0);
        func_0208da50(&data_02107740, 0xD, (s32) M2C_FIELD(arg0, s16 *, 0x26), 0, 0);
        func_0208a46c(&data_02101b44, 0, 1);
        func_0208a3e8(&data_02101b44, 0, 0);
        func_0208a46c(&data_02101b44, 1, 1);
        func_0208a3e8(&data_02101b44, 1, 0);
        func_0208a088(&data_02101b44);
        *(s32 *) 0x04000000 &= ~0xE000;
        if (M2C_FIELD(arg0, u8 *, 0x3050) != 0) {
            func_0205a60c(&data_020fdfb4, 0);
        }
        if (M2C_FIELD(arg0, u8 *, 0x3051) != 0) {
            func_0205a60c(&data_020fdfb4, 1);
        }
    }
    M2C_FIELD(&data_020fddd4, s8 *, 0x1D8) = 1;
    return 0;
}

#include "m2c.h"

s32 func_01ff9880();
s32 func_02082f9c();
s32 func_020834fc();
void func_0208b4e0();
void func_01ff98f8();
s32 func_0208c544();
s32 func_020979f4();
s32 func_020977cc();
void func_0208c62c();
extern M2C_UNK data_020fe578;
extern u16 data_0211018c;
extern M2C_UNK data_ov024_02203c00;
extern M2C_UNK data_ov024_02203c1c;
extern M2C_UNK data_ov024_02203c48;
extern M2C_UNK data_ov024_02203c54;
extern M2C_UNK data_ov024_02203c5c;
extern M2C_UNK data_ov024_02203c6c;
extern M2C_UNK data_ov024_02203c74;
extern M2C_UNK data_ov024_02203c7c;
extern M2C_UNK data_ov024_02203c88;
extern M2C_UNK data_ov024_02203c90;
extern M2C_UNK data_ov024_02203c98;

void func_ov024_022030dc(void *arg0) {
    func_01ff9880(arg0 + 0x584, &data_ov024_02203c00, &data_ov024_02203c1c);
    func_02082f9c(&data_020fe578, 6, 0xC, &data_ov024_02203c48, &data_ov024_02203c54, arg0 + 0x584);
    func_020834fc(&data_020fe578, 6, 0xC, -1, -1);
    func_02082f9c(&data_020fe578, 6, 0xD, &data_ov024_02203c5c, &data_ov024_02203c6c, arg0 + 0x584);
    func_020834fc(&data_020fe578, 6, 0xD, -1, -1);
    func_02082f9c(&data_020fe578, 6, 0xF, &data_ov024_02203c74, 0, arg0 + 0x584);
    func_020834fc(&data_020fe578, 6, 0xF, -1, -1);
    func_0208b4e0(arg0 + 0x458, &data_ov024_02203c7c, 6, arg0 + 0x584);
    func_01ff98f8(arg0 + 0x584);
    M2C_FIELD(arg0, s16 *, 0x534) = (s16) func_0208c544(arg0 + 0x458, &data_ov024_02203c88);
    if ((func_020979f4(&data_0211018c, 0xE) != 0) || (func_020977cc(&data_0211018c, 0x2E) == 0)) {
        func_0208c62c(arg0 + 0x458, (s32) M2C_FIELD(arg0, s16 *, 0x534), 0);
    }
    M2C_FIELD(arg0, s16 *, 0x536) = (s16) func_0208c544(arg0 + 0x458, &data_ov024_02203c90);
    if (((s32) data_0211018c >= 5) || (func_020977cc(&data_0211018c, 0x28) == 0) ||
        (func_020979f4(&data_0211018c, 0x1C) != 0)) {
        func_0208c62c(arg0 + 0x458, (s32) M2C_FIELD(arg0, s16 *, 0x536), 0);
    }
    M2C_FIELD(arg0, s16 *, 0x538) = (s16) func_0208c544(arg0 + 0x458, &data_ov024_02203c98);
    if ((func_020977cc(&data_0211018c, 0x33) != 0) && (func_020979f4(&data_0211018c, 0x31) == 0)) {
        return;
    }
    func_0208c62c(arg0 + 0x458, (s32) M2C_FIELD(arg0, s16 *, 0x538), 0);
}

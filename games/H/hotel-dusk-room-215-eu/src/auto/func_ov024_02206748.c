#include "m2c.h"

s32 func_01ff9880();
s32 func_020847b0();
s32 func_02084d10();
void func_0208ccf4();
void func_01ff98f8();
s32 func_0208dd58();
s32 func_020994f4();
s32 func_020992cc();
void func_0208de40();
extern M2C_UNK data_02101a58;
extern u16 data_02113694;
extern M2C_UNK data_ov024_02207280;
extern M2C_UNK data_ov024_0220729c;
extern M2C_UNK data_ov024_022072d4;
extern M2C_UNK data_ov024_022072e0;
extern M2C_UNK data_ov024_022072e8;
extern M2C_UNK data_ov024_022072f8;
extern M2C_UNK data_ov024_02207300;
extern M2C_UNK data_ov024_02207308;
extern M2C_UNK data_ov024_02207314;
extern M2C_UNK data_ov024_0220731c;
extern M2C_UNK data_ov024_02207324;

void func_ov024_02206748(void *arg0) {
    func_01ff9880(arg0 + 0x584, &data_ov024_02207280, &data_ov024_0220729c);
    func_020847b0(&data_02101a58, 6, 0xC, &data_ov024_022072d4, &data_ov024_022072e0, arg0 + 0x584);
    func_02084d10(&data_02101a58, 6, 0xC, -1, -1);
    func_020847b0(&data_02101a58, 6, 0xD, &data_ov024_022072e8, &data_ov024_022072f8, arg0 + 0x584);
    func_02084d10(&data_02101a58, 6, 0xD, -1, -1);
    func_020847b0(&data_02101a58, 6, 0xF, &data_ov024_02207300, 0, arg0 + 0x584);
    func_02084d10(&data_02101a58, 6, 0xF, -1, -1);
    func_0208ccf4(arg0 + 0x458, &data_ov024_02207308, 6, arg0 + 0x584);
    func_01ff98f8(arg0 + 0x584);
    M2C_FIELD(arg0, s16 *, 0x534) = (s16) func_0208dd58(arg0 + 0x458, &data_ov024_02207314);
    if ((func_020994f4(&data_02113694, 0xE) != 0) || (func_020992cc(&data_02113694, 0x2E) == 0)) {
        func_0208de40(arg0 + 0x458, (s32) M2C_FIELD(arg0, s16 *, 0x534), 0);
    }
    M2C_FIELD(arg0, s16 *, 0x536) = (s16) func_0208dd58(arg0 + 0x458, &data_ov024_0220731c);
    if (((s32) data_02113694 >= 5) || (func_020992cc(&data_02113694, 0x28) == 0) ||
        (func_020994f4(&data_02113694, 0x1C) != 0)) {
        func_0208de40(arg0 + 0x458, (s32) M2C_FIELD(arg0, s16 *, 0x536), 0);
    }
    M2C_FIELD(arg0, s16 *, 0x538) = (s16) func_0208dd58(arg0 + 0x458, &data_ov024_02207324);
    if ((func_020992cc(&data_02113694, 0x33) != 0) && (func_020994f4(&data_02113694, 0x31) == 0)) {
        return;
    }
    func_0208de40(arg0 + 0x458, (s32) M2C_FIELD(arg0, s16 *, 0x538), 0);
}

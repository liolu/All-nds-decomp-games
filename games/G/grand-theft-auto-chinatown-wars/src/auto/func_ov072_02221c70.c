/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov072_02221b78();
void func_020b400c();
void func_020a3818();
s32 func_ov072_02221ce8();
void func_020a2660();
void func_01fff558();
void func_ov072_02221dbc();
void func_02002a58();
extern M2C_UNK data_ov072_02224420;
extern M2C_UNK data_ov072_02224858;
extern M2C_UNK data_ov072_02224ce0;

void func_ov072_02221c70(s32 arg0) {
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];

    func_ov072_02221b78(&data_ov072_02224ce0);
    func_020b400c(sp18, arg0 + 0x38);
    func_020a3818(sp20, &data_ov072_02224420);
    func_ov072_02221ce8(&data_ov072_02224ce0, sp18, sp20, 0x5A, 0, 0x1E);
    func_020a2660(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov072_02224858));
    func_ov072_02221dbc(&data_ov072_02224ce0, sp10, 0x12C, 0, -1, 0, 1, 1);
    func_02002a58(sp10);
}

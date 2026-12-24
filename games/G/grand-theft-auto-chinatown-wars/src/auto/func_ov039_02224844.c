/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af454();
void func_ov039_02225dd4();
void func_ov039_02225460();
void func_ov039_0222513c();
void func_ov039_02225228();
void func_ov039_022255dc();
void func_ov039_022256e0();
void func_020c1214();
void func_020bde44();
void func_020bde74();
s32 func_020a6f30();
void func_020a8308();
void func_020a82cc();
void func_020bfe4c();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov039_02224844(s32 arg0) {
    func_020af454(arg0);
    func_ov039_02225dd4(arg0);
    func_ov039_02225460(arg0);
    func_ov039_0222513c(arg0);
    func_ov039_02225228(arg0);
    func_ov039_022255dc(arg0);
    func_ov039_022256e0(arg0);
    func_020c1214(&data_021ebfe9, 8, 0x64, 0x64, 0);
    func_020bde44(&data_021ebfe9, 0x64, 0);
    func_020bde74(&data_021ebfe9, 0x64, 0);
    if (func_020a6f30(&data_021ec67c) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x707) != 0) {
            func_020a8308(&data_021ec7a8, 0x45, 0x4C7, 1, 0x32, 1, 1, 0);
        } else if (M2C_FIELD(arg0, u8 *, 0x708) != 0) {
            func_020a8308(&data_021ec7a8, 0x45, 0x4C8, 1, 0x32, 1, 1, 0);
        } else {
            func_020a82cc(&data_021ec7a8, 0x45, 1, 0x32, 1, 1);
        }
    }
    func_020bfe4c(&data_021ebfe9, 0);
}

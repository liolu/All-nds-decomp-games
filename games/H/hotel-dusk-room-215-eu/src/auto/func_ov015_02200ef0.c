#include "m2c.h"

void func_020285a8();
void func_0208ae08();
void func_02085af4();
void func_02086568();
extern M2C_UNK data_02101a58;

void func_ov015_02200ef0(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x2AC) == 0) {
        return;
    }
    func_020285a8(arg0 + 0xC);
    func_0208ae08(arg0 + 0x2CC);
    func_02085af4(&data_02101a58, 6, 0xA, 0x2000, 0x1F, 1, 0x7FFF, 0);
    if (M2C_FIELD(arg0, u8 *, 0x2CB) != 0) {
        func_02086568(&data_02101a58, 6, 0xB, 0x78, 0x68, 0x33, 0x4D, 0x78, 0x68, 0x33, 0x4D, 0x1000, 0x1F, 2, 0x7FFF, 0,
                      /* extra? */ -1);
    }
    if (M2C_FIELD(arg0, u8 *, 0x2CA) != 0) {
        func_02086568(&data_02101a58, 6, 0xB, 0x13, 0x68, 0x34, 0x4D, 0x13, 0x68, 0x34, 0x4D, 0x1000, 0x1F, 2, 0x7FFF, 0,
                      /* extra? */ -1);
    }
    if (M2C_FIELD(arg0, u8 *, 0x2C5) == 0) {
        return;
    }
    func_02086568(&data_02101a58, 6, 0xB, 0x50, 0x70, 0x20, 0x20, 0x50, 0x70, 0x20, 0x20, 0x1000, 0x1F, 2, 0x7FFF, 0,
                  /* extra? */ -1);
}

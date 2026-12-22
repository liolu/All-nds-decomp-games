#include "m2c.h"

extern s32 data_020ec384;
extern s32 data_020ec388;
extern s32 data_020ec38c;
extern s32 data_020ec390;

void func_020828e4(s32 arg0) {
    if (arg0 == data_020ec390) {
        data_020ec38c = data_020ec390;
        if (data_020ec384 == 0) {
            data_020ec388 = data_020ec390;
        } else {
            data_020ec388 = data_020ec384;
        }
        return;
    }
    data_020ec38c = data_020ec384;
    if (data_020ec390 == 0) {
        data_020ec388 = data_020ec384;
        return;
    }
    data_020ec388 = data_020ec390;
}

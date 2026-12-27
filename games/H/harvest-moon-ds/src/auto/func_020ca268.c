#include "m2c.h"
typedef struct {
    u8 pad[0xD4];
    s32 d4;
    s32 d8;
    s32 dc;
    u8 pad2[8];
    s32 e8;
} G;
s32 func_0213a34c(s32);
s32 func_0213a414(s32);
void func_0213d160(void *, s32, s32);
s32 func_0213d1d8(void *, s32, s32);
extern G data_021ce564;
extern u8 data_021ce638[];
static inline s32 chk(void) {
    return data_021ce564.d4 != 0 ? 1 : 0;
}
void func_020ca268(s32 arg0) {
    func_0213d160(data_021ce638, 0x7F, 0);
    data_021ce564.d8 = func_0213a414(0);
    data_021ce564.dc = func_0213a34c(0);
    if (arg0 == 0) {
        data_021ce564.e8 = 0x21;
    } else {
        data_021ce564.e8 = arg0;
    }
    if (func_0213d1d8(data_021ce638, arg0, 1) == 0) {
        return;
    }
    if (chk() == 0) {
        return;
    }
}

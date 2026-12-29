/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    s32 v[5];
} Info;

typedef struct {
    u8 unk_00[0x24];
    u32 mode;
} Work;

extern Info data_0215301c;
extern Work data_02153054;
void func_020eced4(s32);
void func_020e6194(s32);

s32 func_020e63a0(u32 arg0, s32 arg1) {
    data_02153054.mode = arg0;
    __builtin__clear(&data_0215301c, sizeof(data_0215301c));
    if (data_02153054.mode <= 1) {
        func_020eced4(1);
        return 1;
    }
    if (data_02153054.mode == 2) {
        func_020eced4(2);
    }
    func_020e6194(arg1);
    return 1;
}

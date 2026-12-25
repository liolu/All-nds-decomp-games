/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_000[0x218];
    s64 unk_218;
    u8 unk_220[0x8];
    s64 unk_228;
    s64 unk_230;
} Struct02037F00;

extern u8 data_02099934;
s32 func_0203749c(Struct02037F00 *arg0);
void func_0202ce80(s32 arg0, void *arg1);
void func_0203844c(Struct02037F00 *arg0, s32 arg1);

s64 func_02037f00(Struct02037F00 *arg0) {
    s64 base;
    s64 low;

    if (func_0203749c(arg0) != 2) {
        func_0202ce80(0, &data_02099934);
        func_0203844c(arg0, -1);
        return -1;
    }
    base = arg0->unk_228;
    low  = base + arg0->unk_230;
    if (low >= arg0->unk_218) {
        low = arg0->unk_218;
    }
    return low - base;
}

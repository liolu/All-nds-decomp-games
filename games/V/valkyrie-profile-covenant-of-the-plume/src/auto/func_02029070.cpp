/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    s32 f0, f4, f8, fC;
    u32 f10;
} G;
extern "C" {
s32 func_02028860(s32 a, s32 b);
void func_02028854(void *a);
void func_020288ac(void *a, void *b, s32 c, s32 d);
void func_02028a5c(void *a, void *b);
extern G data_020af2e4;
extern u8 data_020af2e8[];
}
namespace V {
    extern "C" u8 data_020af2e4[];
}
extern "C" void func_02029070(void) {
    data_020af2e4.f4 = func_02028860(data_020af2e4.fC, data_020af2e4.f10 >> 4);
    func_02028854(V::data_020af2e4);
    func_020288ac(V::data_020af2e4, data_020af2e8, 0, data_020af2e4.f8);
    func_02028a5c(V::data_020af2e4, data_020af2e8);
}

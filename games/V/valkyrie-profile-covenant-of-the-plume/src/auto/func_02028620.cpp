/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    s32 a, b;
} P;
extern "C" {
void func_02028570(void *p);
extern P data_020af2b4;
void func_02028620(s32 a, s32 b);
}
namespace V {
    extern "C" u8 data_020af2b4[];
}
extern "C" void func_02028620(s32 a, s32 b) {
    data_020af2b4.a = a;
    data_020af2b4.b = b;
    func_02028570(V::data_020af2b4);
}

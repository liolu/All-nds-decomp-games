/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov051_02221dd8(...);
void func_020a3b24(...);
void func_020abf90(...);
void func_020af480(...);
extern M2C_UNK data_ov051_0222e790;
extern M2C_UNK data_ov051_0222ef80;

void func_ov051_02221d9c(s8 *arg0) {
    func_ov051_02221dd8((s32) &data_ov051_0222ef80);
    func_020a3b24(0, 0);
    func_020abf90(arg0 + 0x3C, 0);
    ((VC0 *) (((s8 *) arg0 + 0x3C)))->v();
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov051_0222e790));
}
}

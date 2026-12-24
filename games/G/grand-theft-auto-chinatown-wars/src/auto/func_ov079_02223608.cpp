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
void func_020bde44(...);
void func_020aa654(...);
s32 func_020a74d8(...);
void func_020af480(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov079_022247c0;

void func_ov079_02223608(s8 *arg0) {
    func_020bde44((s32) &data_021ebfe9, 0xC8, 0);
    func_020aa654(arg0 + 0x1C, 0);
    if (func_020a74d8(arg0 + 0x50) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x50)))->v();
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov079_022247c0));
}
}

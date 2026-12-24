/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);                             
M2C_UNK func_020af454(...);                            
M2C_UNK func_020bde44(...);         
M2C_UNK func_020bde74(...);         
extern M2C_UNK data_021ebfe9;

void func_ov105_02229c48(s8 *arg0) {
    func_020af454();
    func_020bde74(&data_021ebfe9, 0x64, 0);
    func_020bde44(&data_021ebfe9, 0x64, 0);
    if (func_020aa570(arg0 + 0x1C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
}
}

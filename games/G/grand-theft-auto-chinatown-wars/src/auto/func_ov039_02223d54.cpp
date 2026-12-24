/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
s32 func_020a74d8(...);                          
M2C_UNK func_020a8444(...);                   
M2C_UNK func_020a8454(...);                   
M2C_UNK func_020af454(...);                            
M2C_UNK func_020af480(...);       
M2C_UNK func_ov039_02224918(...);                
M2C_UNK func_ov039_0222513c(...);                
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov039_02227398;

void func_ov039_02223d54(s8 *arg0) {
    func_020af454();
    func_020a8444(&data_021ec7a8);
    func_020a8454(&data_021ec7a8);
    func_ov039_02224918(arg0);
    func_ov039_0222513c(arg0);
    if (func_020a74d8(arg0 + 0x1518) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1518)))->v();
    }
    M2C_FIELD(arg0, s8 *, 0x707) = (s8) (1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov039_02227398));
}
}

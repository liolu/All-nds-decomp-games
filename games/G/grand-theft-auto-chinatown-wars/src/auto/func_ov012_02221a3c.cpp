/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020ae0d8(...);                   
M2C_UNK func_020ae0e4(...);                   
M2C_UNK func_020b7dd0(...);                 
M2C_UNK func_020bde74(...);         
M2C_UNK func_020be378(...);    
M2C_UNK func_ov012_02221978(...);                
s32 func_ov012_022219a0(...);                          
M2C_UNK func_ov012_022219ac(...);           
s32 func_ov012_022219b8(...);                          
M2C_UNK func_ov012_022219c4(...);                      
M2C_UNK func_ov012_022219e8(...);                      
M2C_UNK func_ov012_02221a04(...);                      
M2C_UNK func_ov012_02221a34(...);           
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov012_02221a3c(s8 *arg0) {
    s8 *temp_r4;
    s32 var_r5;

    M2C_FIELD(arg0, s8 *, 0x51) = (s8) (1);
    func_020bde74(&data_021ebfe9, 0x64, 0);
    func_020ae0d8(&data_021ec67c);
    func_020ae0e4(&data_021ec67c);
    func_ov012_02221978(arg0 + 0xB8);
    func_020b7dd0(arg0 + 0x1C, 0);
    ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    var_r5 = (s32) (0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x590) > 0) {
        temp_r4 = (s8 *) (arg0 + 0xE8);
        do {
            func_ov012_022219ac(temp_r4, var_r5);
            if (func_ov012_022219a0() != 0) {
                func_ov012_022219ac(temp_r4, var_r5);
                if (func_ov012_022219b8() != 0) {
                    func_ov012_022219ac(temp_r4, var_r5);
                    func_ov012_022219c4();
                    func_ov012_022219ac(temp_r4, var_r5);
                    func_ov012_022219e8();
                }
            }
            func_ov012_02221a34(arg0 + 0x598, var_r5);
            func_ov012_02221a04();
            var_r5 += 1;
        } while (var_r5 < (s32) M2C_FIELD(arg0, s32 *, 0x590));
    }
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 0) {
        func_020be378(&data_021ebfe9, 0, 2, 0x4C8);
        return;
    }
    func_020be378(&data_021ebfe9, 0, 2, 0x4C9);
}
}

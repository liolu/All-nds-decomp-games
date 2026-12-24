/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01ff80e0(...);                 
M2C_UNK func_0201f5b0(...);                      
M2C_UNK func_02020424(...);                 
M2C_UNK func_02025fac(...);                      
M2C_UNK func_0202abf0(...);                   
M2C_UNK func_0203c100(...);                      
M2C_UNK func_020c3164(...);                      
M2C_UNK func_020f93c4(...);                      
extern M2C_UNK data_0215a974;
extern M2C_UNK data_021e0e28;

M2C_UNK *func_0203417c(M2C_UNK *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = (M2C_UNK *) (&data_0215a974);
    if (M2C_FIELD(arg0, u16 *, 0x234) != 0) {
        func_02020424((s8 *) arg0 + 0x234, 1);
    }
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0xF88), (s8 *) arg0 + 0xF88);
    func_0203c100((s8 *) arg0 + 0xF30);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0xE6C), (s8 *) arg0 + 0xE6C);
    func_020f93c4((s8 *) arg0 + 0xE54);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0xE48), (s8 *) arg0 + 0xE48);
    func_020c3164((s8 *) arg0 + 0xDE8);
    func_02025fac((s8 *) arg0 + 0x2C4);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x2C0), (s8 *) arg0 + 0x2C0);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x2BC), (s8 *) arg0 + 0x2BC);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x248), (s8 *) arg0 + 0x248);
    func_0201f5b0((s8 *) arg0 + 0x246);
    func_0201f5b0((s8 *) arg0 + 0x244);
    func_0202abf0(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = (M2C_UNK *) ((M2C_UNK *) M2C_FIELD(&data_021e0e28, M2C_UNK **, 0));
    M2C_FIELD(&data_021e0e28, M2C_UNK **, 0) = (M2C_UNK *) (arg0);
    M2C_FIELD(&data_021e0e28, u16 *, 4) += 1;
    return (M2C_UNK *) (arg0);
}
}

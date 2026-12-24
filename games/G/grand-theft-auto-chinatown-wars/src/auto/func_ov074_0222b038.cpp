/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a24a4(...);                         
M2C_UNK func_020a267c(...);                    
M2C_UNK func_020a8364(...); 
M2C_UNK func_020a854c(...); 
M2C_UNK func_020ad9d0(...);              
s32 func_020ad9e8(...);                       
M2C_UNK func_020adaa8(...);         
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov074_022256ac(...);        
M2C_UNK func_ov074_0222759c(...);     
M2C_UNK func_ov074_02229070(...);           
M2C_UNK func_ov074_0222a25c(...);                
s32 func_ov074_0222a638(...);                    
M2C_UNK func_ov074_0222aafc(...);              
M2C_UNK func_ov074_0222b168(...);     
M2C_UNK func_ov074_0222b174(...);                
M2C_UNK func_ov074_0222b1b8(...);     
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov074_0222e680;
extern M2C_UNK data_ov074_0222e688;
extern M2C_UNK data_ov074_0222e690;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov074_0222b038(s8 *arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020a854c(&data_021ec7a8, 0x4CA, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4D7, 0, 0xD2, 0, 1, 1, 1);
    func_020adaa8(&data_021ec67c, 0, 1);
    if (func_020ad9e8(&data_021ec67c) <= 4) {
        func_020ad9d0(&data_021ec67c, 4);
    }
    func_020a24a4(arg0 + 0xB5C);
    func_020a267c(arg0 + 0xB5C, 0);
    func_ov074_0222aafc(arg0 + 0x350, 0);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov074_0222e690));
    func_ov074_0222b168(arg0 + 0x350, sp28);
    func_02002a58(sp28);
    func_ov074_02229070(arg0 + 0x3A0, 1);
    M2C_FIELD(arg0, s32 *, 0xAFC) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0xAA0) = (s32) (0);
    func_ov074_0222b174(arg0 + 0x404);
    func_ov074_022256ac(sp20, func_ov074_0222a638(arg0));
    func_ov074_0222b1b8(arg0 + 0x2F8, sp20);
    func_02016c74(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov074_0222e688));
    func_ov074_0222759c(arg0, sp18);
    func_02002a58(sp18);
    func_ov074_0222a25c(arg0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov074_0222e680));
    func_020b61e8(&data_021ebfe2, 0xF, sp10);
    func_02002a58(sp10);
}
}

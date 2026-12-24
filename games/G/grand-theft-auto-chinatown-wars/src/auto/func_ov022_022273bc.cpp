/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016cf0(...);              
M2C_UNK func_020a3818(...);           
M2C_UNK func_020a4e24(...);                   
M2C_UNK func_020abc28(...);              
M2C_UNK func_020abd84(...);         
M2C_UNK func_020abdb8(...);                    
M2C_UNK func_020ac40c(...);                    
M2C_UNK func_020ad684(...);              
M2C_UNK func_020ad6f0(...);              
M2C_UNK func_020bceb8(...); 
M2C_UNK func_020bd4b0(...); 
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov022_0222996c;
extern M2C_UNK data_ov022_022299f8;
extern M2C_UNK data_ov022_02229b4c;
extern M2C_UNK data_ov022_02229b88;
extern M2C_UNK data_ov022_02229ed0;
extern M2C_UNK data_ov022_02229f0c;
extern M2C_UNK data_ov022_0222a9d0;
extern M2C_UNK data_ov022_0222ab18;

void func_ov022_022273bc(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 temp_r6;
    s32 temp_r6_2;

    func_02016cf0(arg0, &data_ov022_0222ab18);
    func_020bceb8(sp20, &data_021ebfe9, 1, 0);
    func_020abc28(arg0 + 0x24, sp20);
    func_02016c68(sp20);
    func_020ac40c(arg0 + 0x24, 0);
    switch (arg1) {                                 
    case 31:
        temp_r6 = (s32) (arg2 * 0xC);
        func_020a3818(sp4C, (s8 *) &data_ov022_02229ed0 + temp_r6);
        func_020bd4b0(sp18, &data_021ebfe9, sp4C, 0x11, 0xFFFF, 0);
        func_020ad684(arg0 + 0x1C, sp18);
        func_020a4e24(sp18);
        func_020a3818(sp40, (s8 *) &data_ov022_02229f0c + temp_r6);
        func_020abd84(arg0 + 0x24, sp40, 1);
        func_020abdb8(arg0 + 0x24, *((M2C_UNK *)((s8 *)&data_ov022_022299f8 + (arg2 * 4))));
        break;
    case 32:
        temp_r6_2 = (s32) (arg2 * 0xC);
        func_020a3818(sp34, (s8 *) &data_ov022_02229b4c + temp_r6_2);
        func_020bd4b0(sp10, &data_021ebfe9, sp34, 0x11, 0xFFFF, 0);
        func_020ad684(arg0 + 0x1C, sp10);
        func_020a4e24(sp10);
        func_020a3818(sp28, (s8 *) &data_ov022_02229b88 + temp_r6_2);
        func_020abd84(arg0 + 0x24, sp28, 1);
        func_020abdb8(arg0 + 0x24, *((M2C_UNK *)((s8 *)&data_ov022_0222996c + (arg2 * 4))));
        break;
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov022_0222a9d0));
    func_020ad6f0(arg0 + 0x1C, sp8);
    func_02002a58(sp8);
}
}

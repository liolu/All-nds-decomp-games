/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_02001970(...);              
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a6b2c(...);           
M2C_UNK func_020a6bcc(...);                   
s32 func_020a6f30(...);                          
s32 func_020a74d8(...);                       
M2C_UNK func_020a7e60(...); 
M2C_UNK func_020a7f1c(...); 
M2C_UNK func_020aa758(...);           
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);           
M2C_UNK func_020abcc4(...);           
M2C_UNK func_020ac968(...);      
M2C_UNK func_020aca90(...);      
M2C_UNK func_020ad0d0(...);       
M2C_UNK func_020ad598(...);                 
M2C_UNK func_020af454(...);                            
M2C_UNK func_020af480(...);       
M2C_UNK func_020b400c(...);        
M2C_UNK func_020bde44(...);         
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov083_0222da80;
extern M2C_UNK data_ov083_0222da88;
extern M2C_UNK data_ov083_0222da90;

void func_ov083_02224030(s8 *arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r5;

    func_020af454();
    ((VC0 *) (arg0))->v();
    if ((func_020a74d8(arg0 + 0x24) != 0) && (func_020a6f30(arg0 + 0x24) != 0)) {
        func_020a6b2c(sp24, arg0 + 0x24);
        func_020a7e60(sp38, &data_021ec7a8, sp24, 4, 1);
        func_020aa8d0(arg0 + 0x2C, sp38);
        func_020aa800(sp38);
        func_020a6bcc(sp24);
        func_020aa758(sp2C, arg0 + 0x2C);
        func_02001970(sp20, 0x800);
        func_020a7f1c(&data_021ec7a8, sp2C, 6, 2, sp20, 0);
        func_020aa800(sp2C);
        func_020b400c(sp18, &data_021ec67c);
        func_020ac968(arg0 + 0x24, sp18, 0x100000);
        func_020a2660(sp18);
    }
    if ((func_020a74d8(arg0 + 0x38) != 0) && (func_020a6f30(arg0 + 0x38) != 0)) {
        func_020abcc4(sp10, arg0 + 0x38);
        temp_r5 = (s32) (func_020a74d8(sp10));
        func_02016c74(sp10);
        if (temp_r5 != 0) {
            func_020ad0d0(arg0 + 0x38, 1, 0, 1);
        }
        func_020ad598(arg0 + 0x38, 2);
    }
    func_020bde44(&data_021ebfe9, 0x64, 0);
    if (M2C_FIELD(arg0, u8 *, 0x52) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x48) == -1) {
            M2C_FIELD(arg0, s32 *, 0x48) = (s32) (5);
            M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (3);
            func_020af480(arg0, *(PAIR8 *) (&data_ov083_0222da90));
            return;
        }
        func_020b400c(sp8, &data_021ec67c);
        func_020aca90(arg0 + 0x38, sp8, 0x100000);
        func_020a2660(sp8);
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x51) != 0) {
        temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x48));
        switch (temp_r0) {                          
        case 0:                                     
            M2C_FIELD(arg0, s32 *, 0x48) = (s32) (3);
            M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (2);
            break;
        case 1:                                     
            M2C_FIELD(arg0, s32 *, 0x48) = (s32) (3);
            temp_r0_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x4C));
            if (temp_r0_2 < 4) {
                M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (0);
            } else if (temp_r0_2 > 5) {
                M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (2);
            } else {
                M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (1);
            }
            break;
        case 2:                                     
            if ((s32) M2C_FIELD(arg0, s32 *, 0x4C) < 3) {
                M2C_FIELD(arg0, s32 *, 0x48) = (s32) (4);
                M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (0);
            } else {
                M2C_FIELD(arg0, s32 *, 0x48) = (s32) (5);
                temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x4C));
                switch (temp_r1) {                  
                case 3:                             
                case 4:                             
                case 5:                             
                    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (0);
                    break;
                case 6:                             
                    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (2);
                    break;
                case 7:                             
                    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (3);
                    break;
                case 8:                             
                    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (4);
                    break;
                case 9:                             
                case 10:                            
                    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (5);
                    break;
                }
            }
            break;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov083_0222da88));
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x51) = (u8) (1U);
    func_020af480(arg0, *(PAIR8 *) (&data_ov083_0222da80));
}
}

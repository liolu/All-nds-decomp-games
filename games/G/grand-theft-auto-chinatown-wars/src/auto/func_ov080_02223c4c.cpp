/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a7004(...); 
s32 func_020a74d8(...);                       
s32 func_020aa570(...);                          
M2C_UNK func_020abffc(...);    
M2C_UNK func_020ac070(...);              
M2C_UNK func_020b8bfc(...);              
M2C_UNK func_020be378(...);    
M2C_UNK func_ov080_02221ca4(...);                      
M2C_UNK func_ov080_02221cc4(...);              
M2C_UNK func_ov080_0222366c(...);                   
M2C_UNK func_ov080_02223e4c(...);        
s32 func_ov080_02223e58(...);                  
M2C_UNK func_ov080_02223e60(...);                      
M2C_UNK func_ov080_02223e68(...);                      
M2C_UNK func_ov080_02223e84(...);                      
M2C_UNK func_ov080_02223ebc(...);                      
M2C_UNK func_ov080_02223f38(...);                      
M2C_UNK func_ov080_02223f54(...);                      
M2C_UNK func_ov080_02223f70(...);                   
M2C_UNK func_ov080_02223ff0(...);                   
M2C_UNK func_ov080_0222400c(...);                   
M2C_UNK func_ov080_02224028(...);        
M2C_UNK func_ov080_02224030(...);                   
M2C_UNK func_ov080_0222403c(...);        
M2C_UNK func_ov080_02224044(...);                   
M2C_UNK func_ov080_02224050(...);                      
M2C_UNK func_ov080_02224068(...);              
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov080_02223c4c(s8 *arg0) {
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r7;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;

    var_r4 = (s32) (0);
    do {
        func_ov080_02223e4c(sp40, func_ov080_02223e58(arg0 + 0x2E8, var_r4));
        temp_r7 = (s32) (func_020a74d8(sp40));
        func_02016c68(sp40);
        if (temp_r7 != 0) {
            func_ov080_02223e58(arg0 + 0x2E8, var_r4);
            func_ov080_02223e60();
            func_ov080_02223e58(arg0 + 0x2E8, var_r4);
            func_ov080_02223e68();
            func_ov080_02223e58(arg0 + 0x2E8, var_r4);
            func_ov080_02223e84();
            func_ov080_02223e58(arg0 + 0x2E8, var_r4);
            func_ov080_02223ebc();
            func_ov080_02223e58(arg0 + 0x2E8, var_r4);
            func_ov080_02223f38();
            func_ov080_02223e58(arg0 + 0x2E8, var_r4);
            func_ov080_02223f54();
        }
        var_r4 += 1;
    } while (var_r4 < 5);
    func_ov080_02223f70(arg0 + 0x120);
    func_ov080_02223ff0(arg0 + 0x120);
    func_ov080_0222400c(arg0 + 0x120);
    func_ov080_0222366c(arg0 + 0x96C);
    func_ov080_02224028(sp38, arg0 + 0x10C);
    temp_r4 = (s32) (func_020a74d8(sp38));
    func_02016c68(sp38);
    if (temp_r4 != 0) {
        func_ov080_02224030(arg0 + 0x10C);
    }
    var_r4_2 = (s32) (0);
    do {
        func_ov080_02221cc4(arg0 + 0x1C, var_r4_2);
        func_ov080_02221ca4();
        var_r4_2 += 1;
    } while (var_r4_2 < 2);
    func_ov080_0222403c(sp30, arg0 + 0xD8);
    temp_r4_2 = (s32) (func_020a74d8(sp30));
    func_02016c74(sp30);
    if (temp_r4_2 != 0) {
        func_ov080_02224044(arg0 + 0xD8);
    }
    func_ov080_0222403c(sp28, arg0 + 0x94);
    temp_r4_3 = (s32) (func_020a74d8(sp28));
    func_02016c74(sp28);
    if (temp_r4_3 != 0) {
        func_ov080_0222403c(sp20, arg0 + 0x94);
        func_020a7004(sp20, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        func_02016c74(sp20);
        func_ov080_0222403c(sp18, arg0 + 0x94);
        func_020b8bfc(sp18, 0x64);
        func_02016c74(sp18);
        func_ov080_02224044(arg0 + 0x94);
    }
    var_r4_3 = (s32) (0);
    do {
        func_ov080_02224068(arg0 + 0x730, var_r4_3);
        func_ov080_02224050();
        var_r4_3 += 1;
    } while (var_r4_3 < 0x16);
    if (func_020aa570(arg0 + 0x94C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x94C)))->v();
    }
    if (func_020aa570(arg0 + 0x954) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x954)))->v();
    }
    if (M2C_FIELD(arg0, s32 *, 0x84) != 0x1D) {
        func_020ac070(&data_021ec67c, 4);
        func_020abffc(&data_021ec67c, M2C_FIELD(arg0, s32 *, 0x84), M2C_FIELD(arg0, s32 *, 0x88), 1);
    } else {
        func_020ac070(&data_021ec67c, 4);
    }
    func_020be378(&data_021ebfe9, 0, 0, 0);
}
}

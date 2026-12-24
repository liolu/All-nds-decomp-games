/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a1988(...);                             
M2C_UNK func_020a1ac4(...);               
M2C_UNK func_020a239c(...);                    
s32 func_020a6f30(...);                       
M2C_UNK func_020a6ff0(...);                   
M2C_UNK func_020a719c(...);              
M2C_UNK func_020a72ac(...);              
s32 func_020a74d8(...);                       
s32 func_020a7508(...);                       
M2C_UNK func_020a86d0(...);                   
M2C_UNK func_020a86d8(...);           
s32 func_020aa570(...);                 
M2C_UNK func_020abd84(...);       
M2C_UNK func_020abdb8(...);              
M2C_UNK func_020abf34(...);              
M2C_UNK func_020abffc(...);    
M2C_UNK func_020ac030(...);              
M2C_UNK func_020ac084(...);                   
M2C_UNK func_020ac094(...);               
M2C_UNK func_020ad884(...);              
M2C_UNK func_020aeedc(...);              
M2C_UNK func_020af454(...);                      
M2C_UNK func_020b4580(...);              
s32 func_020b5ac8(...);                          
M2C_UNK func_020be378(...);    
M2C_UNK func_020c12e0(...);                         
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov021_022270a0(s8 *arg0) {
    s32 sp0[3];
    s8 *var_r4_2;
    M2C_UNK *var_r4_3;
    s32 temp_r1;
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r6_3;
    s32 var_r6_4;
    s32 var_r6_5;
    u8 var_r4;
    s8 *temp_r2;
    s8 *var_r4_4;
    s8 *var_r4_5;
    s8 *var_r4_6;

    func_020ac030(&data_021ec67c, 0);
    func_020abf34(&data_021ec67c, M2C_FIELD(arg0, s32 *, 0x1CDC));
    func_020ad884(&data_021ec67c, M2C_FIELD(arg0, s32 *, 0x1CE0));
    func_020ac084(&data_021ec67c);
    var_r4 = (u8) (0);
    do {
        temp_r2 = (s8 *) (arg0 + (var_r4 * 4));
        temp_r1 = (s32) (M2C_FIELD(temp_r2, s32 *, 0x1CE4));
        if ((temp_r1 != 0x1D) && (temp_r1 != 0x19) && (temp_r1 != 0x18)) {
            func_020abffc(&data_021ec67c, temp_r1, M2C_FIELD(temp_r2, s32 *, 0x1D10), 1);
        }
        var_r4 += 1;
    } while ((u32) var_r4 < 0xBU);
    func_020ac094(&data_021ec67c, M2C_FIELD(arg0, u8 *, 0x1D3C));
    func_020abf34(&data_021ec67c, M2C_FIELD(arg0, s32 *, 0x21A0));
    func_020ad884(&data_021ec67c, M2C_FIELD(arg0, s32 *, 0x219C));
    func_020aeedc(&data_021ec67c, 1);
    func_020c12e0(0);
    func_020b4580(&data_021ebfe8, 1);
    func_020af454(arg0 + 0x204C);
    func_020aeedc(&data_021ec67c, 1);
    func_020a1ac4(func_020a1988(0), 1, 1);
    func_020a239c(func_020a1988(0), 0);
    var_r6 = (s32) (0);
    var_r4_2 = (s8 *) ((s8 *) (arg0 + 0x2108));
    do {
        if (func_020aa570(var_r4_2) != 0) {
            ((VC0 *) (var_r4_2))->v();
        }
        var_r6 += 1;
        var_r4_2 += 8;
    } while (var_r6 < 0xC);
    var_r6_2 = (s32) (0);
    var_r4_3 = (M2C_UNK *) (arg0 + 0x1A14);
    do {
        if (func_020a74d8(var_r4_3) != 0) {
            func_020a72ac(var_r4_3, 0);
        }
        var_r6_2 += 1;
        var_r4_3 = (M2C_UNK *) ((M2C_UNK *) ((s8 *) var_r4_3 + 8));
    } while (var_r6_2 < 0xA);
    func_020a719c(&data_021ec67c, 0);
    func_020af454(arg0 + 0x21B0);
    if (func_020b5ac8(arg0 + 0x21F8) != 0) {
        func_020a86d8(&data_021ec7a8, arg0 + 0x21F8);
    }
    func_020af454(arg0 + 0x21FC);
    if (func_020b5ac8(arg0 + 0x2244) != 0) {
        func_020a86d8(&data_021ec7a8, arg0 + 0x2244);
    }
    func_020af454(arg0 + 0x2248);
    if (func_020b5ac8(arg0 + 0x2290) != 0) {
        func_020a86d8(&data_021ec7a8, arg0 + 0x2290);
    }
    func_020af454(arg0 + 0x2294);
    if (func_020b5ac8(arg0 + 0x22DC) != 0) {
        func_020a86d8(&data_021ec7a8, arg0 + 0x22DC);
    }
    func_020af454(arg0 + 0x2310);
    if (func_020b5ac8(arg0 + 0x2358) != 0) {
        func_020a86d8(&data_021ec7a8, arg0 + 0x2358);
    }
    func_020af454(arg0 + 0x235C);
    if (func_020b5ac8(arg0 + 0x23A4) != 0) {
        func_020a86d8(&data_021ec7a8, arg0 + 0x23A4);
    }
    func_020af454(arg0 + 0x23A8);
    if (func_020b5ac8(arg0 + 0x23F0) != 0) {
        func_020a86d8(&data_021ec7a8, arg0 + 0x23F0);
    }
    var_r6_3 = (s32) (0);
    var_r4_4 = (s8 *) (arg0 + 0x9DC);
    do {
        func_020af454(var_r4_4);
        if (func_020a74d8(var_r4_4 + 0x5C) != 0) {
            func_020a72ac(var_r4_4 + 0x5C, 0);
        }
        if (func_020a74d8(var_r4_4 + 0x54) != 0) {
            func_020a72ac(var_r4_4 + 0x54, 0);
        }
        var_r6_3 += 1;
        var_r4_4 += 0xF4;
    } while (var_r6_3 < 0xA);
    var_r6_4 = (s32) (0);
    var_r4_5 = (s8 *) (arg0 + 0x1C);
    do {
        func_020af454(var_r4_5);
        if (func_020a74d8(var_r4_5 + 0x8C) != 0) {
            func_020a72ac(var_r4_5 + 0x8C, 0);
        }
        var_r6_4 += 1;
        var_r4_5 += 0xD0;
    } while (var_r6_4 < 0xC);
    var_r6_5 = (s32) (0);
    var_r4_6 = (s8 *) (arg0 + 0x1D64);
    do {
        func_020af454(var_r4_6);
        if (func_020b5ac8(var_r4_6 + 0x1C) != 0) {
            func_020a86d8(&data_021ec7a8, var_r4_6 + 0x1C);
        }
        var_r6_5 += 1;
        var_r4_6 += 0x3C;
    } while (var_r6_5 < 0xA);
    func_020a86d0(&data_021ec7a8);
    if (func_020a74d8(&data_021ec67c) != 0) {
        if (func_020a7508(&data_021ec67c) != 0) {
            func_020a6ff0(&data_021ec67c);
        }
        if (func_020a6f30(&data_021ec67c) != 0) {
            (*(s32 *) sp0) = 0x4B9D99;
            M2C_FIELD(sp0, s32 *, 4) = (s32) (0xFFEA207B);
            M2C_FIELD(sp0, s32 *, 8) = (s32) (0);
            func_020abd84(&data_021ec67c, sp0, 1);
            func_020abdb8(&data_021ec67c, 0);
        }
    }
    if (func_020a74d8(arg0 + 0x2044) != 0) {
        func_020a72ac(arg0 + 0x2044, 0);
    }
    func_020a1ac4(func_020a1988(0), 1, 1);
    func_020a239c(func_020a1988(0), 0);
    func_020be378(&data_021ebfe9, 1, 0, 0);
}
}

/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
struct VC2 {
    virtual void v();
};
struct VC3 {
    virtual void v();
};
struct VC4 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a3818(...);        
s32 func_020a6c54(...);               
M2C_UNK func_020a827c(...);        
s32 func_020aa570(...);                          
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020af480(...);       
M2C_UNK func_ov103_02229b00(...);                
M2C_UNK func_ov103_02229df8(...);           
M2C_UNK func_ov103_0222ab08(...);                
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov103_0222da8c;
extern M2C_UNK data_ov103_0222e188;
extern M2C_UNK data_ov103_0222e190;
extern M2C_UNK data_ov103_0222e198;
extern M2C_UNK data_ov103_0222e1a0;
extern M2C_UNK data_ov103_0222e1a8;

void func_ov103_0222b8dc(s8 *arg0) {
    s32 sp8[3];
    s32 sp0[2];
    s32 temp_r5;

    if (func_020aa570(arg0 + 0x1D4) != 0) {
        ((VC4 *) (((s8 *) arg0 + 0x1D4)))->v();
    }
    if (func_020aa570(arg0 + 0x230) != 0) {
        ((VC3 *) (((s8 *) arg0 + 0x230)))->v();
    }
    if (func_020aa570(arg0 + 0x248) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x248)))->v();
    }
    if (func_020aa570(arg0 + 0x188) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x188)))->v();
    }
    func_020a3818(sp8, &data_ov103_0222da8c);
    func_020a827c(&data_021ec7a8, sp8);
    func_ov103_02229df8(arg0, 0);
    func_020abcc4(sp0, &data_021ec67c);
    temp_r5 = (s32) (func_020a6c54(sp0, arg0 + 0x1B4));
    func_02016c74(sp0);
    if (temp_r5 != 0) {
        if (func_020aa570(arg0 + 0x1BC) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x1BC)))->v();
        }
        if (M2C_FIELD(arg0, u8 *, 0x25D) != 0) {
            if (M2C_FIELD(arg0, u8 *, 0x32EC) == 0) {
                func_020af480(arg0, *(PAIR8 *) (&data_ov103_0222e1a8));
                return;
            }
            func_ov103_02229b00(arg0);
            return;
        }
        if (M2C_FIELD(arg0, u8 *, 0x25E) == 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov103_0222e1a0));
            return;
        }
        if (M2C_FIELD(arg0, u8 *, 0x22C) != 0) {
            func_ov103_0222ab08(arg0);
            return;
        }
        if (M2C_FIELD(arg0, u8 *, 0x1D0) != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov103_0222e198));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov103_0222e190));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov103_0222e188));
}
}

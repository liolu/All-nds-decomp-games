/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_0210b250(...);       
s32 func_0210b2e8(...);  
M2C_UNK func_0213509c(...); 
s32 func_02145300(...);                       
s32 func_021458d8(...);                          
extern M2C_UNK data_0216bfd8;
extern M2C_UNK data_0216bfe4;
extern M2C_UNK data_0216bfec;
extern M2C_UNK data_0216bff4;
extern M2C_UNK data_0216bffc;
extern M2C_UNK data_0216c004;
extern M2C_UNK data_0216c00c;
extern M2C_UNK data_0216c014;
extern M2C_UNK data_0216c01c;
extern M2C_UNK data_0216c024;
extern M2C_UNK data_0216c02c;
extern M2C_UNK data_0216c034;
extern M2C_UNK data_0216c03c;
extern M2C_UNK data_0216c044;
extern M2C_UNK data_0216c04c;
extern M2C_UNK data_0216c054;
extern M2C_UNK data_0216c06c;
extern M2C_UNK data_0216c078;

s32 func_0210a940(s32 arg0, M2C_UNK *arg1, s32 arg2) {
    s32 sp4[9];

    func_0213509c(sp4, 0x21, &data_0216bfd8, 3, 1);
    if (func_0210b2e8(arg0, &data_0216bfe4, sp4, func_02145300(sp4)) != 0) {
        return (s32) (0);
    }
    if (func_0210b2e8(arg0, &data_0216bfec, arg1, func_02145300(arg1)) != 0) {
        return (s32) (0);
    }
    if (func_0210b2e8(arg0, &data_0216bff4, (s8 *) arg1 + 0xE, func_02145300((s8 *) arg1 + 0xE)) != 0) {
        return (s32) (0);
    }
    if (func_0210b2e8(arg0, &data_0216bffc, (s8 *) arg1 + 0x41, func_02145300((s8 *) arg1 + 0x41)) != 0) {
        return (s32) (0);
    }
    if (func_0210b2e8(arg0, &data_0216c004, (s8 *) arg1 + 0x6F, func_02145300((s8 *) arg1 + 0x6F)) != 0) {
        return (s32) (0);
    }
    if (func_0210b2e8(arg0, &data_0216c00c, (s8 *) arg1 + 0x15, func_02145300((s8 *) arg1 + 0x15)) != 0) {
        return (s32) (0);
    }
    if (func_0210b2e8(arg0, &data_0216c014, (s8 *) arg1 + 0x1A, func_02145300((s8 *) arg1 + 0x1A)) != 0) {
        return (s32) (0);
    }
    if (func_0210b2e8(arg0, &data_0216c01c, (s8 *) arg1 + 0x1D, func_02145300((s8 *) arg1 + 0x1D)) != 0) {
        return (s32) (0);
    }
    if (func_0210b2e8(arg0, &data_0216c024, (s8 *) arg1 + 0x1F, func_02145300((s8 *) arg1 + 0x1F)) != 0) {
        return (s32) (0);
    }
    if (func_0210b2e8(arg0, &data_0216c02c, (s8 *) arg1 + 0x2C, func_02145300((s8 *) arg1 + 0x2C)) != 0) {
        return (s32) (0);
    }
    if (func_0210b2e8(arg0, &data_0216c034, (s8 *) arg1 + 0x2F, func_02145300((s8 *) arg1 + 0x2F)) != 0) {
        return (s32) (0);
    }
    if (func_0210b2e8(arg0, &data_0216c03c, (s8 *) arg1 + 0x34, func_02145300((s8 *) arg1 + 0x34)) != 0) {
        return (s32) (0);
    }
    if (func_0210b2e8(arg0, &data_0216c044, (s8 *) arg1 + 0x7E, func_021458d8((s8 *) arg1 + 0x7E) * 2) != 0) {
        return (s32) (0);
    }
    if ((arg2 == 1) && (func_0210b2e8(arg0, &data_0216c04c, (s8 *) arg1 + 0x4E, func_02145300((s8 *) arg1 + 0x4E)) != 0)) {
        return (s32) (0);
    }
    func_0213509c(sp4, 0x21, &data_0216c054, 3, 1);
    if (func_0210b250(arg0, &data_0216c06c, sp4) != 0) {
        return (s32) (0);
    }
    if (func_0210b250(arg0, &data_0216c078, (s8 *) arg1 + 0x15) == 0) {
        return (s32) (1);
    }
    return (s32) (0);
}
}

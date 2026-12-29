/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    s32 vsync;
    s32 vsyncExit;
    s32 fs;
    s32 unkC;
    s32 mw;
    s32 mwExit;
    u8 unk_18[0xC];
    s32 mode;
} Work;

extern Work data_02153054;
extern u8 data_0215307c[];
extern u8 data_02153110[];
extern u8 data_021531a4[];
s32 func_020e6170(void);
void func_020e601c(void);
s32 func_020e604c(void);
void func_0210388c(void *thread, s32 a);
void func_02103a58(void *thread);
s32 func_020e600c(void);
void func_020e448c(void);
void func_020eced4(s32 mode);

s32 func_020e605c(void) {
    if (func_020e6170() == 0) {
        return 0;
    }
    func_020e601c();
    if (func_020e604c() == 0) {
        data_02153054.vsync = 0;
        func_0210388c(data_021531a4, 0);
        while (data_02153054.vsyncExit == 0) {
            func_02103a58(data_021531a4);
        }
        data_02153054.mw = 0;
        func_0210388c(data_02153110, 0);
        while (data_02153054.mwExit == 0) {
            func_02103a58(data_02153110);
        }
        data_02153054.fs = 0;
        func_0210388c(data_0215307c, 0);
        while (func_020e600c() == 0) {
            func_02103a58(data_0215307c);
        }
        func_020e448c();
        data_02153054.mode = 1;
        func_020eced4(1);
    }
    return 1;
}

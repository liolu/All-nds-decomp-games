/* compiler: 2.0/sp1p5 -flag no-opt_dead_assignments */
#include "m2c.h"
void VBlankIntrWaitInGame(void);
void func_ov111_020e4ba4(void);
void func_ov111_020e4a1c(void);
void func_ov111_020e48b8(void);
void func_ov111_020e4858(void);
void func_ov111_020e2d04(void);
void func_ov111_020e2e58(void);
void func_ov111_020e9190(void);
void func_ov111_020e9820(void);
void func_ov111_020ea8c4(s32);
extern u8 data_ov111_020ec654[];
void func_ov111_020e4ba8(void) {
    u32 v;
    u16 *r = (u16 *) 0x4000304;
    VBlankIntrWaitInGame();
    func_ov111_020e4ba4();
    func_ov111_020e4a1c();
    v  = (*(u32 *) (data_ov111_020ec654 + 0x410) << 23) >> 31;
    *r = (*r & ~0x8000) | (v << 15);
    func_ov111_020e48b8();
    func_ov111_020e4858();
    func_ov111_020e2d04();
    func_ov111_020e2e58();
    func_ov111_020e9190();
    func_ov111_020e9820();
    func_ov111_020ea8c4(0);
}

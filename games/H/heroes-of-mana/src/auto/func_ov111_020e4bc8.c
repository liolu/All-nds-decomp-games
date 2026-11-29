/* compiler: 2.0/sp1p5 -flag no-opt_dead_assignments */
#include "m2c.h"
void VBlankIntrWaitInGame(void);
void func_ov111_020e4bc4(void);
void func_ov111_020e4a3c(void);
void func_ov111_020e48d8(void);
void func_ov111_020e4878(void);
void func_ov111_020e2d24(void);
void func_ov111_020e2e78(void);
void func_ov111_020e91b0(void);
void func_ov111_020e9840(void);
void func_ov111_020ea8e4(s32);
extern u8 data_ov111_020ec674[];
void func_ov111_020e4bc8(void) {
    u32 v;
    u16 *r = (u16 *) 0x4000304;
    VBlankIntrWaitInGame();
    func_ov111_020e4bc4();
    func_ov111_020e4a3c();
    v  = (*(u32 *) (data_ov111_020ec674 + 0x410) << 23) >> 31;
    *r = (*r & ~0x8000) | (v << 15);
    func_ov111_020e48d8();
    func_ov111_020e4878();
    func_ov111_020e2d24();
    func_ov111_020e2e78();
    func_ov111_020e91b0();
    func_ov111_020e9840();
    func_ov111_020ea8e4(0);
}

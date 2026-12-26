/* compiler: 2.0/sp1p5 -flag no-opt_dead_assignments */
#include "m2c.h"
void VBlankIntrWaitInGame(void);
void func_ov111_020dfcc4(void);
void func_ov111_020dfb3c(void);
void func_ov111_020df9d8(void);
void func_ov111_020df978(void);
void func_ov111_020dde24(void);
void func_ov111_020ddf78(void);
void func_ov111_020e42b0(void);
void func_ov111_020e4940(void);
void func_ov111_020e59e4(s32);
extern u8 data_ov111_020e7774[];
void func_ov111_020dfcc8(void) {
    u32 v;
    u16 *r = (u16 *) 0x4000304;
    VBlankIntrWaitInGame();
    func_ov111_020dfcc4();
    func_ov111_020dfb3c();
    v  = (*(u32 *) (data_ov111_020e7774 + 0x410) << 23) >> 31;
    *r = (*r & ~0x8000) | (v << 15);
    func_ov111_020df9d8();
    func_ov111_020df978();
    func_ov111_020dde24();
    func_ov111_020ddf78();
    func_ov111_020e42b0();
    func_ov111_020e4940();
    func_ov111_020e59e4(0);
}

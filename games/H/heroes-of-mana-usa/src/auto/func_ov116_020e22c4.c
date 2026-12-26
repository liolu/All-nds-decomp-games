#include "m2c.h"
void VBlankIntrWaitInGame(void);
void func_ov116_020e22c0(void);
void func_ov116_020e2184(void);
void func_ov116_020e2150(void);
void func_ov116_020e3af0(void);
void func_ov116_020e3ab4(void);
typedef struct {
    u32 lo : 16;
    u32 b16 : 1;
    u32 hi : 15;
} Fl;
typedef struct {
    u8 pad[0x9a8];
    Fl f;
} D;
extern D data_ov116_020e7188;
void func_ov116_020e22c4(void) {
    VBlankIntrWaitInGame();
    func_ov116_020e22c0();
    *(u16 *) 0x4000304 = (data_ov116_020e7188.f.b16 << 15) | (*(u16 *) 0x4000304 & ~0x8000);
    func_ov116_020e2184();
    func_ov116_020e2150();
    func_ov116_020e3af0();
    func_ov116_020e3ab4();
}

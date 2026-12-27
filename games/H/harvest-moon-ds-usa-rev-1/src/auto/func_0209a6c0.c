/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    void *vt;
    u8 body[0x48];
} F;
extern u8 data_0217f4ac[];
extern u8 data_02193b0c[];
extern s32 data_0215c0b4[];
extern u8 data_022c6d4c[];
extern u8 data_022c714c[];
void func_020c8d54(F *);
void func_020c8d64(F *, void *);
void func_020c8e80(F *, s32, void *);
void func_020c8e94(F *, s32, s32);
void func_020c8ddc(F *);
void func_021436e0(void *, s32);
void func_021416d8(void *, s32, s32);
void func_0214172c(void *, s32, s32);
void func_02141834(void *, s32, s32);
void func_021419b4(void *, s32, s32);
void *func_021414d8(void);
void func_020a1ce0(void *, s32);
void func_0209a6c0(u8 *self) {
    F f;
    func_021436e0(data_022c6d4c, 0x400);
    func_021416d8(data_022c6d4c, 0, 0x400);
    func_021436e0(data_022c714c, 0x400);
    func_0214172c(data_022c714c, 0, 0x400);
    if (*(u8 *) (self + 0x1d88) == 1) {
        *(u16 *) 0x04000052 = 0x808;
    }
    *(u32 *) 0x04000010 = 0x1FF0000 & (*(s16 *) (self + 0x1d8a) << 16);
    func_021436e0(self + 0x1dbe, 0x1000);
    func_02141834(self + 0x1dbe, 0, 0x1000);
    func_021436e0(self + 0x2dbe, 0x600);
    func_021419b4(self + 0x2dbe, 0, 0x600);
    if (*(s16 *) (self + 0x1d8a) != 0x40) {
        return;
    }
    {
        u8 *name = data_02193b0c;
        f.vt     = data_0217f4ac;
        func_020c8d54(&f);
        func_020c8d64(&f, name);
    }
    func_020c8e94(&f, data_0215c0b4[0x50 / 4], 0);
    func_020c8e80(&f, data_0215c0b4[0x54 / 4], func_021414d8());
    func_020a1ce0(self + 0x2dbe, 5);
    f.vt = data_0217f4ac;
    func_020c8ddc(&f);
}

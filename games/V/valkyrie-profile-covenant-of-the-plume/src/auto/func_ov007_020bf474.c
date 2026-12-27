/* compiler: 2.0/sp2p2 -O1,p */
#include "m2c.h"

void func_02067080();
void func_02067b50();
void func_020054ac();
void func_0200c6d0();
extern M2C_UNK data_020bcc00;
extern void *data_020bd660;

void func_ov007_020bf474(u8 *arg0) {
    void **g;
    void *o;

    if (arg0[0x15] == 0) {
        return;
    }
    if ((((s32) (*(u16 *) 0x027FFFA8 & 0x8000)) >> 0xF) == 0) {
        return;
    }
    g = (void **) &data_020bd660;
    o = *(void **) ((u8 *) *(void **) ((u8 *) *g + 0x1C) + 0x18);
    (*(void (**)(void *))(*(s32 *) o + 0x48))(o);
    func_02067080(*(void **) ((u8 *) &data_020bcc00 + 0xA48));
    func_02067b50(1);
    func_020054ac(0x64);
    func_0200c6d0(0xC, 0, 0);
    o = *(void **) ((u8 *) *(void **) ((u8 *) *g + 0x1C) + 0x18);
    (*(void (**)(void *))(*(s32 *) o + 0x38))(o);
    func_02067b50(0);
}

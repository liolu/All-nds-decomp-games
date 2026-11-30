/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct Ov123Pkt {
    u16 f0;
    u16 kind;
    u16 code;
    u16 f6;
    u8 *buf;
} Ov123Pkt;

extern u8 *data_ov123_020df180;
void func_ov123_020676ac(s32);
void func_ov123_0206759c(void);
void func_ov123_020677b0(s32, u8 *, s32, s32);
void func_ov123_02069444(s32);
void DC_InvalidateRange(void *, u32);
void func_ov123_020693a8(u8 *);

void func_ov123_020669a8(Ov123Pkt *p) {
    switch (p->kind) {
        case 0:
            switch (p->code) {
                case 0xe:
                    if (*(s32 *) (data_ov123_020df180 + 0x2260) == 0xc) {
                        func_ov123_020676ac(8);
                        func_ov123_0206759c();
                        return;
                    }
                    func_ov123_020676ac(9);
                    func_ov123_020677b0(0, data_ov123_020df180 + 0x2140, 0, 0x872);
                    return;
                case 0xf:
                    func_ov123_02069444((*(u16 *) (p->buf + 0xe) >> 8) & 0xff);
                    DC_InvalidateRange(p->buf, 0x620);
                    func_ov123_020693a8(p->buf);
                    return;
                default:
                    func_ov123_020676ac(0xb);
                    func_ov123_020677b0(7, data_ov123_020df180 + 0x2140, p->code, 0x881);
                    return;
            }
        case 4:
        default:
            func_ov123_020676ac(0xb);
            func_ov123_020677b0(7, data_ov123_020df180 + 0x2140, 0, 0x88c);
            return;
    }
}

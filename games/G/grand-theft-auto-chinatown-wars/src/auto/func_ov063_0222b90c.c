/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov063_0222ba60();
void func_ov063_022267a0();
void func_ov063_02229e68();
void func_ov063_0222a390();
void func_ov063_02229f38();
void func_020aeedc();
void func_ov063_02229338();
void func_020a6b2c();
s32 func_020a1988();
void func_020a1ef8();
void func_020a6bcc();
void func_02016c74();
void func_ov063_0222baf4();
void func_ov063_0222bb00();
s32 func_020b7774();
void func_ov063_02229844();
void func_ov063_02225668();
void func_ov063_022298b0();
void func_020b01b8();
void func_020a3818();
void func_02001970();
void func_ov063_022299ac();
void func_ov063_0222bb10();
void func_ov063_0222bb80();
void func_ov063_0222bc50();
void func_ov063_0222bcd4();
void func_ov063_0222bdbc();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov063_0222e520;
extern M2C_UNK data_ov063_0222e8ac;

void func_ov063_0222b90c(void *arg0) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];

    M2C_FIELD(arg0, s32 *, 0x224) = 0;
    func_ov063_0222ba60(arg0);
    func_ov063_022267a0(arg0 + 0x378, 1);
    func_ov063_02229e68(arg0 + 0x378, 0);
    func_ov063_0222a390(arg0 + 0x35C);
    func_ov063_02229f38(arg0 + 0x378);
    func_020aeedc(&data_021ec67c, 0);
    func_ov063_02229338(sp2C, arg0 + 0x378);
    func_020a6b2c(sp24, sp2C);
    func_020a1ef8(func_020a1988(0), 1, sp24, 1);
    func_020a6bcc(sp24);
    func_02016c74(sp2C);
    func_ov063_02229338(sp1C, arg0 + 0x378);
    func_ov063_0222baf4(arg0 + 0x3A4, sp1C);
    func_02016c74(sp1C);
    func_ov063_0222bb00(arg0 + 0x3A4);
    func_ov063_02229844(arg0 + 0x11D0, func_020b7774(0x28, 0x46), -1);
    func_ov063_02225668(sp14, arg0 + 0x2A0);
    func_ov063_022298b0(arg0 + 0x11D0, sp14, 0x12, 1, 3, 0, 0xB4, 1);
    func_020b01b8(sp14);
    func_020a3818(sp40, &data_ov063_0222e8ac);
    func_02001970(sp10, 0x50000);
    func_ov063_022299ac(arg0 + 0x11D0, sp40, sp10);
    func_020a3818(sp34, &data_ov063_0222e520);
    func_ov063_0222bb10(arg0 + 0x4C0, sp34, 0, 1);
    func_ov063_0222bb80(arg0 + 0x500);
    func_ov063_0222bc50(arg0 + 0xA98);
    func_ov063_0222bcd4(arg0 + 0xCC8);
    func_ov063_0222bdbc(arg0);
}

#include "m2c.h"

typedef struct FileInfo {
    u8 pad[0x24];
    u32 start;
    u32 end;
    u8 pad2[0x1c];
} FileInfo;

void func_02013190(void *);
s32 func_02013470(void *, s32);
void *func_0200ed38(u32, s32, s32);
s32 func_0201360c(void *, void *, s32);
void func_0200e804(void *, s32);
void func_0201056c(void *, void *);
void func_02010294(void *, void *, s32);
void *func_0200ab48(void);
void *func_0200a9dc(void);
void *func_0200aad8(void);
void *func_0200aaf8(void);
void *func_0200aaa4(void);
void func_0200ee40(u32, s32, void *);
void func_020134b8(void *);
void func_ov111_020e22d0(void);

extern u8 *data_ov111_020ebf80[];
extern u8 *data_ov111_020ec184;
extern u8 *data_ov111_020ec654[];

void func_ov111_020e2fe8(void) {
    FileInfo fi;
    s32 name;
    u8 *comp;
    u8 *raw;
    s32 size;
    u32 rawSize;

    name = (s32) data_ov111_020ebf80[1];
    func_02013190(&fi);
    if (func_02013470(&fi, name) != 0) {
        size = fi.end - fi.start;
        comp = func_0200ed38(0, -1, size);
        if (comp != 0) {
            func_0200e804(comp, func_0201360c(&fi, comp, size));
            rawSize = *(u32 *) comp >> 8;
            raw     = func_0200ed38(0, -1, rawSize);
            if (raw != 0) {
                func_0201056c(comp, raw);
                func_0200e804(raw, rawSize);
                func_02010294(raw, data_ov111_020ec184 + 0xa20, 0x200);
                func_02010294(raw, data_ov111_020ec184 + 0x820, 0x200);
                func_02010294(raw, data_ov111_020ec184 + 0xe30, 0x200);
                func_02010294(raw, data_ov111_020ec184 + 0xc30, 0x200);
                *(u32 *) (data_ov111_020ec184 + 0xc24)  = (*(u32 *) (data_ov111_020ec184 + 0xc24) & ~1) | 1;
                *(u32 *) (data_ov111_020ec184 + 0x1034) = (*(u32 *) (data_ov111_020ec184 + 0x1034) & ~1) | 1;
                func_02010294(raw + 0x200, data_ov111_020ec184 + 0x200, 0x200);
                func_02010294(raw + 0x200, data_ov111_020ec184, 0x200);
                func_02010294(raw + 0x200, data_ov111_020ec184 + 0x610, 0x200);
                func_02010294(raw + 0x200, data_ov111_020ec184 + 0x410, 0x200);
                *(u32 *) (data_ov111_020ec184 + 0x404) = (*(u32 *) (data_ov111_020ec184 + 0x404) & ~1) | 1;
                *(u32 *) (data_ov111_020ec184 + 0x814) = (*(u32 *) (data_ov111_020ec184 + 0x814) & ~1) | 1;
                func_02010294(raw + 0x400, func_0200ab48(), 0x8000);
                func_02010294(raw + 0x8400, (void *) 0x6400000, 0x8000);
                func_02010294(raw + 0x8400, (void *) 0x6600000, 0x4000);
                func_02010294(raw + 0x10400, func_0200a9dc(), 0x800);
                func_02010294(raw + 0x10c00, func_0200aad8(), 0x1000);
                func_02010294(raw + 0x10c00, func_0200aaf8(), 0x1000);
                func_02010294(raw + 0x11c00, data_ov111_020ec654[0x414 / 4], 0x800);
                func_02010294(raw + 0x12400, data_ov111_020ec654[0x418 / 4], 0x800);
                func_02010294(raw + 0x12c00, func_0200aaa4(), 0x400);
                func_02010294(raw + 0x13000, data_ov111_020ec654[0x41c / 4], 0x800);
                func_02010294(raw + 0x13800, data_ov111_020ec654[0x420 / 4], 0x800);
                func_0200ee40(0, -1, raw);
            }
            func_0200ee40(0, -1, comp);
        }
        func_020134b8(&fi);
    }
    func_ov111_020e22d0();
    *(volatile u16 *) 0x4000060 &= 0xcffb;
    *(volatile u16 *) 0x4000060 = (*(volatile u16 *) 0x4000060 & ~0x3000) | 8;
}

/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 pad[0x10];
    void *p[4];
    u8 unk_2[0x12c];
    u32 f0 : 11;
    u32 f11 : 1;
    u32 f12 : 20;
} W;

void func_ov118_020e1634();
void func_02013190();
void FS_OpenFile();
void *func_0200ed38();
void FS_SeekFile();
void func_0201360c();
void MI_UncompressLZ8();
void DC_FlushRange();
void VBlankIntrWaitInGame();
void MIi_CpuCopy16();
void MIi_CpuClear16();
void *func_0200aaa4();
void *func_0200a7b8();
void *func_0200a80c();
void *G2_GetBG2ScrPtr();
void *G2_GetBG3ScrPtr();
void OS_FreeToHeap();
s32 func_020134b8();
void func_ov118_020e1978();

extern s32 data_ov118_020e30a0;
extern u8 data_ov118_020e3300[];
extern u8 data_ov118_020e3200[];
extern W data_ov118_020e31e0;

static inline void *Alloc(u32 size) {
    return func_0200ed38(0, -1, size);
}
static inline void Copy(const void *src, void *dst, u32 size) {
    MIi_CpuCopy16(src, dst, size);
}
void func_ov118_020e16a8(s32 a, s32 b) {
    u8 file[0x48];
    s32 name = data_ov118_020e30a0;
    u32 n3;
    u32 n1;
    u32 n2;
    u32 size;
    u8 *dec;
    void *buf;
    u32 *p;
    u32 hdr;
    u32 n0;
    func_ov118_020e1634(a, b);
    if (a != 0) {
        a--;
    }
    func_02013190(file);
    FS_OpenFile(file, name);
    buf = func_0200ed38(0, -1, 0x10000);
    if (buf != 0) {
        FS_SeekFile(file, a * 4, 0);
        func_0201360c(file, &hdr, 4);
        FS_SeekFile(file, hdr, 0);
        func_0201360c(file, buf, 0x10000);
        size = *(u32 *) buf >> 8;
        dec  = Alloc(size);
        if (dec != 0) {
            MI_UncompressLZ8(buf, dec);
            DC_FlushRange(dec, size);
            VBlankIntrWaitInGame();
            Copy(dec, (void *) 0x5000000, 0x200);
            Copy(dec + 0x60, data_ov118_020e3300, 0x20);
            MIi_CpuClear16(0, (void *) 0x5000060, 0x20);
            Copy(dec + 0x200, data_ov118_020e3200, 0x100);
            Copy(dec + 0x400, (void *) 0x5000200, 0x200);
            Copy(dec + 0x600, func_0200aaa4(), 0x4000);
            Copy(dec + 0x4600, (void *) 0x6400000, 0x4400);
            Copy(dec + 0x8a00, func_0200a7b8(), 0x800);
            Copy(dec + 0x9200, func_0200a80c(), 0x1000);
            Copy(dec + 0xa200, G2_GetBG2ScrPtr(), 0x800);
            Copy(dec + 0xaa00, G2_GetBG3ScrPtr(), 0x800);
            p    = (u32 *) (dec + 0xb200);
            n0   = *p++;
            size = n0;
            size *= 4;
            data_ov118_020e31e0.p[0] = Alloc(size);
            Copy(p, data_ov118_020e31e0.p[0], size);
            p += n0;
            n1   = *p++;
            size = n1;
            size *= 8;
            data_ov118_020e31e0.p[1] = Alloc(size);
            Copy(p, data_ov118_020e31e0.p[1], size);
            p += size / 4;
            n2   = *p++;
            size = n2;
            size *= 4;
            data_ov118_020e31e0.p[2] = Alloc(size);
            Copy(p, data_ov118_020e31e0.p[2], size);
            p += n2 * 4 / 4;
            n3   = *p++;
            size = n3;
            size *= 4;
            data_ov118_020e31e0.p[3] = Alloc(size);
            Copy(p, data_ov118_020e31e0.p[3], size);
            data_ov118_020e31e0.f11 = 1;
            OS_FreeToHeap(0, -1, dec);
        }
        OS_FreeToHeap(0, -1, buf);
    }
    func_020134b8(file);
    func_ov118_020e1978(b);
}

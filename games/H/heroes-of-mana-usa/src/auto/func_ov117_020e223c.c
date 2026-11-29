/* near start: 32 diffs with profile "2.0/sp1p5" */
#include "m2c.h"

typedef struct FSFile {
    u8 pad[0x24];
    u32 a;
    u32 b;
    u8 pad2[0x1c];
} FSFile;
typedef struct Dst {
    u8 pad[0x80];
    void *p80;
    void *p84;
    void *p88;
    void *p8c;
    u32 f90;
} Dst;

extern struct {
    u32 pad[3];
    s32 file;
} data_ov117_020efb90;
extern Dst data_ov117_020f0f10;

void func_ov117_020e3700(void);
void func_02013190(FSFile *);
void func_02013470(FSFile *, s32);
void *func_0200ed38(u32, s32, s32);
void func_0200e804(void *, s32);
void func_0201361c(FSFile *, s32, s32);
void func_0201360c(FSFile *, void *, s32);
void func_02010294(void *, s32, s32);
void func_0200ee40(u32, s32, void *);
void func_020134b8(FSFile *);

void func_ov117_020e223c(s32 arg) {
    u32 off;
    u32 size;
    FSFile f;
    s32 len;
    void *buf;

    len = data_ov117_020efb90.file;
    func_ov117_020e3700();
    func_02013190(&f);
    func_02013470(&f, len);
    len = f.b - f.a;
    buf = func_0200ed38(0, -1, 0x10000);
    func_0200e804(buf, len);
    func_0201361c(&f, arg * 4, 0);
    func_0201360c(&f, &off, 4);
    func_0201361c(&f, off, 0);
    func_0201360c(&f, &size, 4);
    data_ov117_020f0f10.p88 = func_0200ed38(0, -1, size);
    func_0201360c(&f, data_ov117_020f0f10.p88, size);
    func_0201360c(&f, &size, 4);
    data_ov117_020f0f10.p8c = func_0200ed38(0, -1, size);
    func_0201360c(&f, data_ov117_020f0f10.p8c, size);
    func_0201360c(&f, &size, 4);
    data_ov117_020f0f10.p80 = func_0200ed38(0, -1, size);
    func_0201360c(&f, data_ov117_020f0f10.p80, size);
    func_0201360c(&f, &size, 4);
    data_ov117_020f0f10.p84 = func_0200ed38(0, -1, size);
    func_0201360c(&f, data_ov117_020f0f10.p84, size);
    func_0201360c(&f, &size, 4);
    func_0201360c(&f, buf, size);
    {
        u8 *vr = (u8 *) 0x6600000;
        func_02010294(buf, (s32) (vr + 0xae00), size);
    }
    func_0201360c(&f, &size, 4);
    func_0201360c(&f, buf, size);
    func_02010294(buf, 0x5000760, size);
    func_0200ee40(0, -1, buf);
    func_020134b8(&f);
    data_ov117_020f0f10.f90 |= 2;
}

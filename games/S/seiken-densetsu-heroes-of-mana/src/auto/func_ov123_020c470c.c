#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
} Pair;

typedef struct {
    u8 pad[0x24];
    s32 f24;
    u8 rest[0x48 - 0x28];
} File;

typedef struct {
    u8 pad0[0x4];
    u8 pad1[0x80];
    u8 arc[1];
} Dummy;

extern u8 *func_ov123_020c60c0(s32, s32);
extern void func_02014788(File *);
extern s32 FS_OpenFile(File *, void *);
extern void func_02010910(void);
extern s16 func_0200cef8(void);
extern void func_020142b4(File *, Pair *, s32);
extern void func_020143f0(File *);
extern void FS_InitArchive(void *);
extern s32 FS_RegisterArchiveName(void *, void *, s32);
extern void FS_SetArchiveProc(void *, void *, s32);
extern s32 FS_LoadArchive(void *, s32, s32, s32, s32, s32, void *, void *);
extern s32 FS_LoadArchiveTables(void *, void *, s32);
extern void *func_ov123_020c60e4(s32, s32);
extern s32 func_ov123_020c5134(s32, void *, s32);
extern void OS_SPrintf(void *, void *, void *);
extern void func_020141f4(void *);
extern u8 *data_ov123_020dfbd0;
extern u8 data_ov123_020d9f60[];
extern u8 data_ov123_020d3cc0[];
extern u8 data_ov123_020d9f78[];
extern u8 func_ov123_020c4608[];
extern u8 func_ov123_020c45c4[];
extern u8 func_ov123_020c45ac[];

void func_ov123_020c470c(void) {
    u8 buf[0x80];
    File file;
    Pair p2;
    Pair p1;
    s32 r;
    s32 t;

    data_ov123_020dfbd0 = func_ov123_020c60c0(0xE8, 4);
    func_02014788(&file);
    if (FS_OpenFile(&file, data_ov123_020d9f60) == 0) {
        func_02010910();
    }
    *(s16 *) (data_ov123_020dfbd0 + 0xE4) = func_0200cef8();
    t                                     = file.f24;
    func_020142b4(&file, &p1, 8);
    func_020142b4(&file, &p2, 8);
    func_020143f0(&file);
    FS_InitArchive(data_ov123_020dfbd0 + 0x88);
    if (FS_RegisterArchiveName(data_ov123_020dfbd0 + 0x88, data_ov123_020d3cc0, 3) == 0) {
        func_02010910();
    }
    FS_SetArchiveProc(data_ov123_020dfbd0 + 0x88, func_ov123_020c4608, 0x602);
    if (FS_LoadArchive(data_ov123_020dfbd0 + 0x88, t, p2.x, p2.y, p1.x, p1.y, func_ov123_020c45c4, func_ov123_020c45ac) == 0) {
        func_02010910();
    }
    r                              = FS_LoadArchiveTables(data_ov123_020dfbd0 + 0x88, 0, 0);
    *(void **) data_ov123_020dfbd0 = func_ov123_020c60e4(r, 4);
    FS_LoadArchiveTables(data_ov123_020dfbd0 + 0x88, *(void **) data_ov123_020dfbd0, r);
    *(s32 *) (data_ov123_020dfbd0 + 0x84) = func_ov123_020c5134(0x20, data_ov123_020dfbd0 + 4, 4);
    OS_SPrintf(buf, data_ov123_020d9f78, data_ov123_020d3cc0);
    func_020141f4(buf);
}

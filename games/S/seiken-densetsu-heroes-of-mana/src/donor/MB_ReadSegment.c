/* compiler: 1.2/sp2p3  */
/* func_02011714 from cooking-mama/src/donor/func_02011714.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef struct Node {
    int key;
    struct Node *next;
} Node;
typedef struct {
    char pad[0x24];
    int lo, hi, cur;
    char tail[0x18];
} obj_t;
typedef struct {
    volatile int field_0;
    int field_4, field_8, field_c, field_10;
    char pad[4];
    int field_18;
    volatile int field_1c;
} Obj_t;
extern Node *FS_FindArchive(int unused0, int unused1);
extern int FS_SeekFile(obj_t *p, int val, int mode);
extern int FS_ReadFile();
extern int FS_CloseFile(int *self);
extern int FS_OpenFileDirect(int *self, int a1, int a2, int a3, int a4);
extern void FS_InitFile(Obj_t *obj);
extern int MBi_InitCache();
extern void MI_CpuCopy8(const void *, void *, u32);
extern void DC_FlushRange(void *, u32);
extern void MBi_AttachCacheBuffer(void *, u32, u32, void *, int);
extern void MBi_ReadSegmentHeader(u32 *, u32, u32, int);
typedef struct {
    u32 addr;
    volatile u32 size;
} Entry;
extern Entry *data_02037b58;
typedef struct {
    char pad[0x80];
    int base;
} Boot;
extern char data_02037b5c[];
extern void AutoloadCallback(void);
int MB_ReadSegment(obj_t *file, u32 *header, u32 size) {
    int result = 0;
    if (size >= 0x164) {
        u32 remain       = size;
        unsigned char *p = (unsigned char *) header;
        int close        = 0;
        u32 *module      = 0;
        u32 *info        = 0;
        int offset;
        int base;
        obj_t local;
        u32 params[4];
        p += 0x160;
        remain -= 0x160;
        if (file) {
            offset = file->cur - file->lo;
            if (FS_ReadFile(file, header, 0x160) < 0x160) {
                remain = 0;
            }
            base = header[0x20];
            if (base == 0) {
                base = 0x1000000;
            }
        } else {
            Boot *boot = (Boot *) 0x027ffe00;
            base       = boot->base;
            if (base == 0) {
                base = 0x1000000;
            }
            close = 1;
            FS_InitFile((Obj_t *) &local);
            FS_OpenFileDirect((int *) &local, (int) FS_FindArchive((int) data_02037b5c, 3), 0, base + 0x88, -1);
            file   = &local;
            offset = local.cur - local.lo;
            MI_CpuCopy8(boot, header, 0x160);
            header[0x18] |= 0x00406000;
        }
        if (remain >= 0x88) {
            FS_SeekFile(file, offset + base, 0);
            FS_ReadFile(file, p, 0x88);
            p += 0x88;
            remain -= 0x88;
        } else {
            remain = 0;
        }
        if (remain >= 0x70) {
            int n;
            signed char *name;
            MBi_InitCache((int) (module = (u32 *) p));
            p += 0x70;
            remain -= 0x70;
            MBi_AttachCacheBuffer(module, 0, 0x160, header, 3);
            name = *(signed char **) ((char *) file + 8);
            for (n = 0; n < 3 && name[n] != 0; n++) {
            }
            MI_CpuCopy8(name, module + 4, n);
            module[5] = n;
        } else {
            remain = 0;
        }
        if (remain >= 0x10) {
            *(u32 *) p     = 0;
            ((u32 *) p)[1] = header[8] + (offset + file->lo);
            ((u32 *) p)[2] = header[12] + (offset + file->lo);
            info           = (u32 *) p;
            p += 0x10;
            remain -= 0x10;
        } else {
            remain = 0;
        }
        if (remain >= header[11] + header[15]) {
            u32 start = file->lo;
            FS_SeekFile(file, info[1] - start, 0);
            FS_ReadFile(file, p, header[11]);
            MBi_AttachCacheBuffer(module, info[1], header[11], p, 3);
            p += header[11];
            FS_SeekFile(file, info[2] - start, 0);
            FS_ReadFile(file, p, header[15]);
            MBi_AttachCacheBuffer(module, info[2], header[15], p, 3);
            result = 1;
        } else if (remain >= 0xcc00) {
            u32 start = file->lo;
            u32 addr  = info[1];
            FS_SeekFile(file, addr - start, 0);
            FS_ReadFile(file, p, 0x4400);
            MBi_AttachCacheBuffer(module, addr, 0x4400, p, 3);
            FS_SeekFile(file, addr + 0x4400 - start, 0);
            FS_ReadFile(file, p + 0x4400, 0x4400);
            MBi_AttachCacheBuffer(module, addr + 0x4400, 0x4400, p + 0x4400, 2);
            FS_SeekFile(file, addr + 0x8800 - start, 0);
            FS_ReadFile(file, p + 0x8800, 0x4400);
            MBi_AttachCacheBuffer(module, addr + 0x8800, 0x4400, p + 0x8800, 2);
            result = 1;
        }
        FS_SeekFile(file, offset, 0);
        if (close) {
            FS_CloseFile((int *) &local);
            if (result) {
                Entry *entry = data_02037b58;
                params[0]    = header[8];
                params[1]    = header[10] - header[8];
                params[2]    = module[18] - header[8];
                params[3]    = size;
                MBi_ReadSegmentHeader(params, 0x4000, 0x8000, 1);
                while (entry->size) {
                    MBi_ReadSegmentHeader(params, entry->addr, entry->addr + entry->size, 0);
                    entry++;
                }
                {
                    u32 delta   = (u32) AutoloadCallback - header[10];
                    char *image = (char *) module[18];
                    image += delta;
                    *(u32 *) image = 0xe12fff1e;
                }
            }
        }
        if (result) {
            DC_FlushRange(header, size);
        }
    }
    return result;
}

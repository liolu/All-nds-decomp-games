/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0201c92c from projets/lego-star-wars-ii-the-original-trilogy/src/donor/func_0201c92c.c (same code in another game
 * of this workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short int u16;
typedef unsigned long u32;
typedef signed short int s16;
typedef enum {
    OS_INTRMODE_DISABLE_IRQ = 0x80,
    OS_INTRMODE_DISABLE_FIQ = 0x40,
    OS_INTRMODE_ENABLE      = 0
} OSIntrMode;
extern OSIntrMode func_0200fa98(void);
extern OSIntrMode func_0200faac(OSIntrMode state);
extern void func_02010434(const void *src, void *dst, u32 size);
typedef struct Info {
    u32 a, b, pad;
    char segments[48], tail[136];
} Info;
typedef struct SegmentInfo {
    u32 destination, load, size, extra;
} SegmentInfo;
typedef struct Download {
    u32 fields[3];
    SegmentInfo segments[3];
} Download;
typedef struct BlockTable {
    u32 offsets[3];
    u16 boundaries[3], count;
} BlockTable;
extern char *data_020415ec;
typedef struct W36016Cache {
    u8 bytes[0x6c];
    u32 available;
} W36016Cache;
typedef struct W36016Data {
    u8 prefix[0x1e8];
    W36016Cache part1;
    u8 part2[];
} W36016Data;
extern u8 data_0203bb24;
typedef struct GameInfo {
    u8 prefix[0x4b3];
    u8 number, padding, index;
    u8 gap4b6[6];
    struct GameInfo *next;
} GameInfo;
typedef struct {
    u8 download[0xe4];
    GameInfo game;
    u8 blocks[20];
    void *file;
    W36016Data *data;
    u8 gap5c0[6];
    u16 active;
    u8 gap5c8[2], used, gap5cb;
    W36016Cache *cache;
    u8 *payload;
} Slot;
typedef struct {
    u8 prefix[0x1300];
    u8 gameUser[0x224];
    u8 count;
    u8 gap1525[0x263];
    Slot slots[16];
    u8 gap74c8[24];
    u8 taskThread[0x800];
    u8 taskInfo[0x20];
} Context;
extern void func_0201f830(void *p);
typedef struct {
    u32 x;
    const u16 *name, *description;
    void *icon1, *icon2;
    u32 game;
    u8 flag;
} Entry;
extern inline Slot *GetSlot(u32 n);
extern int func_0201c92c(register void *file, W36016Data *data);
extern void func_0201cbbc(Info *out, char *header);
extern int func_0201cda8(BlockTable *out, Download *info);
extern void func_0201d124(void *info, Entry *e, const void *extra);
extern void func_0201d34c(void *p);
static inline Slot *GetSlot(u32 n) {
    return (Slot *) (data_020415ec + 0x1788 + n * 0x5d4);
}
extern int func_0201f510(void);
extern int func_0201f814(void);
extern void func_0201f794(void *, u32);
int func_0201c92c(register void *file, W36016Data *data) {
    u8 free = 255;
    OSIntrMode flags;
    u8 i;
    u32 offset;
    W36016Cache *cache;
    void *info;
    flags = func_0200fa98();
    if (!func_0201f510()) {
        func_0200faac(flags);
        return 0;
    }
    if ((*((u8 *) (data_020415ec) + (0x1524))) + 1 > 16) {
        func_0200faac(flags);
        return 0;
    }
    for (i = 0; i < 16; i++) {
        u8 *cursor = (u8 *) (Context *) data_020415ec + i * 0x5d4;
        if (*(void **) (cursor + 0x1d40) == file) {
            func_0200faac(flags);
            return 0;
        }
        if (!cursor[0x1d52]) {
            free = i;
            break;
        }
    }
    if (i == 16) {
        func_0200faac(flags);
        return 0;
    }
    offset              = free * 0x5d4;
    GetSlot(free)->file = file;
    info                = GetSlot(free)->download;
    func_0201cbbc(info, (char *) data);
    func_02010434((u8 *) file + 0x1c, (u8 *) info + 0xc4, 32);
    if (!func_0201cda8((BlockTable *) (data_020415ec + 0x1d2c + offset), info)) {
        func_0200faac(flags);
        return 0;
    }
    func_0201d124((GameInfo *) (data_020415ec + 0x186c + offset), file, data_020415ec + 0x1300);
    GetSlot(free)->game.index = free;
    func_0201d34c((GameInfo *) (data_020415ec + 0x186c + offset));
    {
        s16 number;
        number                     = data_0203bb24;
        GetSlot(free)->game.number = number;
        GetSlot(free)->active      = 1;
        {
            cache                  = &data->part1;
            GetSlot(free)->data    = data;
            u8 *payload            = data->part2;
            GetSlot(free)->cache   = cache;
            number                 = number + 1;
            GetSlot(free)->payload = payload;
            data_0203bb24          = number;
        }
    }
    if (GetSlot(free)->cache->available && !func_0201f814()) {
        func_0201f830(data_020415ec + 0x7ce0);
        func_0201f794(data_020415ec + 0x74e0, 0x800);
    }
    GetSlot(free)->used = 1;
    (*((u8 *) (data_020415ec) + (0x1524)))++;
    func_0200faac(flags);
    return 1;
}
extern void func_0201cbbc(Info *out, char *header);
extern int func_0201cda8(BlockTable *out, Download *info);
extern void func_0201d124(void *info, Entry *e, const void *extra);
extern void func_0201d34c(void *p);

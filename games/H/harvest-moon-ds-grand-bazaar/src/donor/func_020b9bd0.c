/* compiler: 2.0/sp1p5  */
/* func_021430a0 from harvest-moon-ds/src/auto/func_021430a0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef struct {
    u8 pad[0xc];
    u8 queue[0x10];
    u32 flag;
    u8 pad2[0x34];
    s32 (*proc)(void *, s32);
    u32 mask;
} Arc;
typedef struct {
    u8 pad[8];
    Arc *arc;
    volatile u32 stat;
    u8 pad2[4];
    s32 error;
} File;
extern s32 (*data_0213a540[])(File *);
extern u32 func_020c6aa8(void);
extern void func_020c6abc(u32);
extern void func_020c53b4(void *);
extern void func_020b9b74(File *, s32);
static inline s32 isSync(File *f) {
    return f->stat & 4 ? 1 : 0;
}
static inline s32 isBusy(Arc *a) {
    return a->flag & 0x200 ? 1 : 0;
}
s32 func_020b9bd0(File *file, s32 command) {
    s32 result;
    Arc *arc = file->arc;
    u32 bit  = 1 << command;
    if (isSync(file)) {
        arc->flag |= 0x200;
    } else {
        arc->flag |= 0x100;
    }
    if (arc->mask & bit) {
        result = arc->proc(file, command);
        switch (result) {
            case 0:
            case 1:
            case 4:
                file->error = result;
                break;
            case 8:
                arc->mask &= ~bit;
                result = 7;
                break;
        }
    } else {
        result = 7;
    }
    if (result == 7) {
        result = data_0213a540[command](file);
    }
    if (result == 6) {
        if (isSync(file)) {
            u32 irq = func_020c6aa8();
            if (isBusy(arc)) {
                do {
                    func_020c53b4(arc->queue);
                } while (isBusy(arc));
            }
            result = file->error;
            func_020c6abc(irq);
        }
    } else if (!(isSync(file))) {
        arc->flag &= ~0x100;
        func_020b9b74(file, result);
    } else {
        arc->flag &= ~0x200;
        file->error = result;
    }
    return result;
}

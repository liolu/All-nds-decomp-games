/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02008f2c from atama-de-do-kotencotenco/src/donor/func_02008f2c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned long u32;
typedef signed long s32;
typedef int BOOL;
struct SNDCommand {
    struct SNDCommand *llNext;
    s32 id;
    u32 arg[4];
};
extern const struct SNDCommand *func_020c4a64(u32 flags);
extern BOOL func_020c47c0(u32 flags);
typedef enum {
    OS_INTRMODE_DISABLE_IRQ = 0x80,
    OS_INTRMODE_DISABLE_FIQ = 0x40,
    OS_INTRMODE_ENABLE      = 0
} OSIntrMode;
extern OSIntrMode func_020c306c(void);
extern OSIntrMode func_020c3080(OSIntrMode state);
extern void func_020c30d0(u32 cycles);
extern void func_020c2658(register const void *startAddr, register u32 nBytes);
extern s32 func_020c5598(s32 fifotag, u32 data, BOOL err);
extern struct SNDCommand data_021f9c40[256];
extern struct SNDCommand *data_021f9988[8 + 1];
extern struct SNDCommand *data_021f996c;
extern struct SNDCommand *data_021f9970;
extern s32 data_021f997c;
extern s32 data_021f9980;
extern u32 data_021f9984;
extern void func_020c452c(void);
extern const struct SNDCommand *func_020c4a64(u32 flags);
BOOL func_020c47c0(u32 flags) {
    OSIntrMode oldirq = func_020c306c();

    if (data_021f996c == ((void *) 0)) {
        (void) func_020c3080(oldirq);
        return 1;
    }

    if (data_021f9980 >= 8) {
        if ((flags & 0x1) == 0) {
            (void) func_020c3080(oldirq);
            return 0;
        }

        do {
            (void) func_020c4a64(0x1);
        } while (data_021f9980 >= 8);
    }

    func_020c2658(data_021f9c40, sizeof(data_021f9c40));

    s32 result = func_020c5598(7, (u32) data_021f996c, 0);
    if (result < 0) {
        if ((flags & 0x1) == 0) {
            (void) func_020c3080(oldirq);
            return 0;
        }

        result = func_020c5598(7, (u32) data_021f996c, 0);
        while (result < 0) {
            (void) func_020c3080(oldirq);
            func_020c30d0(100);
            oldirq = func_020c306c();
            result = func_020c5598(7, (u32) data_021f996c, 0);
        }
    }

    if ((flags & 0x2) != 0) {
        func_020c452c();
    }

    data_021f9988[data_021f997c] = data_021f996c;

    if (++data_021f997c > 8) {
        data_021f997c = 0;
    }

    data_021f996c = ((void *) 0);
    data_021f9970 = ((void *) 0);
    data_021f9980++;
    data_021f9984++;

    (void) func_020c3080(oldirq);
    return 1;
}
extern void func_020c452c(void);

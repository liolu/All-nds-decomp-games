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
extern const struct SNDCommand *func_020c6c0c(u32 flags);
extern BOOL func_020c6968(u32 flags);
typedef enum {
    OS_INTRMODE_DISABLE_IRQ = 0x80,
    OS_INTRMODE_DISABLE_FIQ = 0x40,
    OS_INTRMODE_ENABLE      = 0
} OSIntrMode;
extern OSIntrMode func_020c5198(void);
extern OSIntrMode func_020c51ac(OSIntrMode state);
extern void func_020c51fc(u32 cycles);
extern void func_020c46fc(register const void *startAddr, register u32 nBytes);
extern s32 func_020c7740(s32 fifotag, u32 data, BOOL err);
extern struct SNDCommand data_021fd180[256];
extern struct SNDCommand *data_021fcec8[8 + 1];
extern struct SNDCommand *data_021fceac;
extern struct SNDCommand *data_021fceb0;
extern s32 data_021fcebc;
extern s32 data_021fcec0;
extern u32 data_021fcec4;
extern void func_020c66d4(void);
extern const struct SNDCommand *func_020c6c0c(u32 flags);
BOOL func_020c6968(u32 flags) {
    OSIntrMode oldirq = func_020c5198();

    if (data_021fceac == ((void *) 0)) {
        (void) func_020c51ac(oldirq);
        return 1;
    }

    if (data_021fcec0 >= 8) {
        if ((flags & 0x1) == 0) {
            (void) func_020c51ac(oldirq);
            return 0;
        }

        do {
            (void) func_020c6c0c(0x1);
        } while (data_021fcec0 >= 8);
    }

    func_020c46fc(data_021fd180, sizeof(data_021fd180));

    s32 result = func_020c7740(7, (u32) data_021fceac, 0);
    if (result < 0) {
        if ((flags & 0x1) == 0) {
            (void) func_020c51ac(oldirq);
            return 0;
        }

        result = func_020c7740(7, (u32) data_021fceac, 0);
        while (result < 0) {
            (void) func_020c51ac(oldirq);
            func_020c51fc(100);
            oldirq = func_020c5198();
            result = func_020c7740(7, (u32) data_021fceac, 0);
        }
    }

    if ((flags & 0x2) != 0) {
        func_020c66d4();
    }

    data_021fcec8[data_021fcebc] = data_021fceac;

    if (++data_021fcebc > 8) {
        data_021fcebc = 0;
    }

    data_021fceac = ((void *) 0);
    data_021fceb0 = ((void *) 0);
    data_021fcec0++;
    data_021fcec4++;

    (void) func_020c51ac(oldirq);
    return 1;
}
extern void func_020c66d4(void);

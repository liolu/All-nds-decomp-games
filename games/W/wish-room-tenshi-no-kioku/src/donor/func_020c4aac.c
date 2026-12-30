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
extern const struct SNDCommand *func_020c4d50(u32 flags);
extern BOOL func_020c4aac(u32 flags);
typedef enum {
    OS_INTRMODE_DISABLE_IRQ = 0x80,
    OS_INTRMODE_DISABLE_FIQ = 0x40,
    OS_INTRMODE_ENABLE      = 0
} OSIntrMode;
extern OSIntrMode func_020c3358(void);
extern OSIntrMode func_020c336c(OSIntrMode state);
extern void func_020c33bc(u32 cycles);
extern void func_020c2944(register const void *startAddr, register u32 nBytes);
extern s32 func_020c5884(s32 fifotag, u32 data, BOOL err);
extern struct SNDCommand data_021f9cc0[256];
extern struct SNDCommand *data_021f9a08[8 + 1];
extern struct SNDCommand *data_021f99ec;
extern struct SNDCommand *data_021f99f0;
extern s32 data_021f99fc;
extern s32 data_021f9a00;
extern u32 data_021f9a04;
extern void func_020c4818(void);
extern const struct SNDCommand *func_020c4d50(u32 flags);
BOOL func_020c4aac(u32 flags) {
    OSIntrMode oldirq = func_020c3358();

    if (data_021f99ec == ((void *) 0)) {
        (void) func_020c336c(oldirq);
        return 1;
    }

    if (data_021f9a00 >= 8) {
        if ((flags & 0x1) == 0) {
            (void) func_020c336c(oldirq);
            return 0;
        }

        do {
            (void) func_020c4d50(0x1);
        } while (data_021f9a00 >= 8);
    }

    func_020c2944(data_021f9cc0, sizeof(data_021f9cc0));

    s32 result = func_020c5884(7, (u32) data_021f99ec, 0);
    if (result < 0) {
        if ((flags & 0x1) == 0) {
            (void) func_020c336c(oldirq);
            return 0;
        }

        result = func_020c5884(7, (u32) data_021f99ec, 0);
        while (result < 0) {
            (void) func_020c336c(oldirq);
            func_020c33bc(100);
            oldirq = func_020c3358();
            result = func_020c5884(7, (u32) data_021f99ec, 0);
        }
    }

    if ((flags & 0x2) != 0) {
        func_020c4818();
    }

    data_021f9a08[data_021f99fc] = data_021f99ec;

    if (++data_021f99fc > 8) {
        data_021f99fc = 0;
    }

    data_021f99ec = ((void *) 0);
    data_021f99f0 = ((void *) 0);
    data_021f9a00++;
    data_021f9a04++;

    (void) func_020c336c(oldirq);
    return 1;
}
extern void func_020c4818(void);

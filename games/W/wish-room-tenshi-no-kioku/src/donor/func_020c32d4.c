/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02007bcc from atama-de-do-kotencotenco/src/donor/func_02007bcc.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned short int u16;
typedef unsigned long u32;
typedef signed short int s16;
typedef signed long s32;
typedef int BOOL;
typedef void (*OSAlarmHandler)(void *);
typedef struct OSiVAlarm OSVAlarm;
struct OSiVAlarm {
    OSAlarmHandler handler;
    void *arg;
    u32 tag;
    u32 frame;
    s16 fire;
    s16 delay;
    OSVAlarm *prev;
    OSVAlarm *next;
    BOOL period;
    BOOL finish;
    BOOL canceled;
};
extern void func_020c32d4(void);
typedef u32 OSIrqMask;
extern OSIrqMask func_020c0b70(OSIrqMask mask);
extern struct OSiVAlarmQueue {
    OSVAlarm *head;
    OSVAlarm *tail;
} data_021f99a0;
extern u16 data_021f9994;
extern s32 data_021f999c;
extern s32 data_021f9998;
void func_020c32d4(void) {
    if (!data_021f9994) {
        data_021f9994 = 1;

        data_021f99a0.head = ((void *) 0);
        data_021f99a0.tail = ((void *) 0);

        (void) func_020c0b70((1UL << 2));

        data_021f999c = 0;
        data_021f9998 = 0;
    }
}

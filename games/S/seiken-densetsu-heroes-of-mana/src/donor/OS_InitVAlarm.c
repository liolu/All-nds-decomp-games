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
extern void OS_InitVAlarm(void);
typedef u32 OSIrqMask;
extern OSIrqMask OS_DisableIrqMask(OSIrqMask mask);
extern struct OSiVAlarmQueue {
    OSVAlarm *head;
    OSVAlarm *tail;
} data_0203a788;
extern u16 data_0203a77c;
extern s32 data_0203a784;
extern s32 data_0203a780;
void OS_InitVAlarm(void) {
    if (!data_0203a77c) {
        data_0203a77c = 1;

        data_0203a788.head = ((void *) 0);
        data_0203a788.tail = ((void *) 0);

        (void) OS_DisableIrqMask((1UL << 2));

        data_0203a784 = 0;
        data_0203a780 = 0;
    }
}

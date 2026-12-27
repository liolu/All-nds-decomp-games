/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02142724 from harvest-moon-ds/src/auto/func_02142724.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef int s32;
typedef void (*UnkSndAlarmHandler)(void *arg);
typedef struct UnkSndAlarm {
    UnkSndAlarmHandler func;
    void *arg;
    u8 id;
} UnkSndAlarm;
extern void func_0202e708(void);
extern UnkSndAlarm data_02102f60[8];
void func_0202e708(void) {
    s32 i;

    for (i = 0; i < 8; i++) {
        data_02102f60[i].func = 0;
        data_02102f60[i].arg  = 0;
        data_02102f60[i].id   = 0;
    }
}

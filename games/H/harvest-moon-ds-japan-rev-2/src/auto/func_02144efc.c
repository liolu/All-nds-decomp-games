
typedef unsigned char u8;
typedef int s32;
typedef void (*UnkSndAlarmHandler)(void *arg);
typedef struct UnkSndAlarm {
    UnkSndAlarmHandler func;
    void *arg;
    u8 id;
} UnkSndAlarm;
extern void func_02144efc(void);
extern UnkSndAlarm data_022c2340[8];

/* func_0207ae54 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/snd/snd_alarm.c (license: none), reused by
 * tools/donor_match.py */
void func_02144efc(void) {
    s32 i;

    for (i = 0; i < 8; i++) {
        data_022c2340[i].func = 0;
        data_022c2340[i].arg  = 0;
        data_022c2340[i].id   = 0;
    }
}

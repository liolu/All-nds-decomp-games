/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0207a478 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/snd/snd_interface.c (license: none),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
extern void PushCommand_impl(s32 id, u32 chBitMask, u32 capBitMask, u32 arg2, u32 flags);
extern void SNDi_IncAlarmId(s32 no);
void SND_StopTimer(u32 chBitMask, u32 capBitMask, u32 alarmMask, u32 flags) {
    s32 i;
    u32 mask = alarmMask;

    for (i = 0; i < 8 && mask != 0; i++, mask >>= 1) {
        if (mask & 1) {
            SNDi_IncAlarmId(i);
        }
    }
    PushCommand_impl(13, chBitMask, capBitMask, alarmMask, flags);
}
void PushCommand_impl(s32 id, u32 chBitMask, u32 capBitMask, u32 arg2, u32 flags);

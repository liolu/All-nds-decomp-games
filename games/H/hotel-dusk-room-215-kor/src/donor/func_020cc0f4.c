/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* VIBi_MotorOnOff from https://github.com/RushRE/SonicRushAdventure-Decomp lib/NitroSDK/src/ctrdg/ARM9/ctrdg_vib.c (license:
 * none), reused by tools/donor_match.py */
typedef unsigned long u32;
typedef int BOOL;
extern void func_020c249c(const void *startAddr, u32 nBytes);
extern void func_020cbef0(void *arg);
typedef void (*VIBCartridgePulloutCallback)(void);
typedef struct {
    u32 current_pos;
    u32 rest_pos;
    u32 rest_tick;
    u32 on_tick[6];
    u32 off_tick[6];
    BOOL is_enable;
    u32 repeat_num;
    u32 current_count;
    VIBCartridgePulloutCallback cartridge_pullout_callback;
} VIBiPulseInfo;
extern void func_020cc0f4(VIBiPulseInfo *pulse_vib);
void func_020cc0f4(VIBiPulseInfo *pulse_vib) {
    func_020c249c(pulse_vib, sizeof(VIBiPulseInfo));

    if (pulse_vib->is_enable == 1) {
        func_020cbef0(pulse_vib);
    } else {
        func_020cbef0(((void *) 0));
    }
}

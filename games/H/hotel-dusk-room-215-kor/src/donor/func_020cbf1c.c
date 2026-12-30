/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* VIB_End from https://github.com/RushRE/SonicRushAdventure-Decomp lib/NitroSDK/src/ctrdg/ARM9/ctrdg_vib.c (license: none),
 * reused by tools/donor_match.py */
typedef int BOOL;
typedef void (*PMSleepCallback)(void *);
typedef struct PMiSleepCallbackInfo PMSleepCallbackInfo;
struct PMiSleepCallbackInfo {
    PMSleepCallback callback;
    void *arg;
    PMSleepCallbackInfo *next;
};
extern void func_020c96cc(PMSleepCallbackInfo *info);
typedef BOOL (*CTRDGPulledOutCallback)(void);
extern void func_020cbecc(CTRDGPulledOutCallback callback);
extern void func_020cbf1c(void);
extern void func_020cc094(void);
extern void func_020cbf1c(void);
extern void func_020cc094(void);
extern PMSleepCallbackInfo data_021fcc44;
void func_020cbf1c(void) {
    func_020cc094();
    func_020c96cc(&data_021fcc44);
    func_020cbecc(((void *) 0));
}
void func_020cc094(void);

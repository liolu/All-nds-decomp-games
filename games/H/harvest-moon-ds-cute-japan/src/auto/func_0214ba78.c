extern int func_0200fa98();

extern void func_0200faac(int mask);

extern int OSi_SystemCallbackInSwitchThread[];

typedef unsigned int u32;

extern u32 func_0214cf4c(void);

extern void func_0214cfc4(void);

extern void func_0214ba78(void *arg);

/* func_02078bc4 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/os/os_thread.c (license: none), reused by
 * tools/donor_match.py */
void func_0214ba78(void *arg) {
    func_0214cf4c();
    while (1) {
        func_0214cfc4();
    }
}

/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* GFL_NET_DEVWIRELESS_SendData from https://github.com/Project-Holon/aletheia src/game/ov014/net_devwireless.c (license: none
 * (MIT = tooling only)), reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef void (*WihResultCallback)(int ok);
extern int func_0204cd90(u16 *data, unsigned int size, WihResultCallback callbackArg);
extern int func_0204d058(u16 *data, u32 size, int unused, WihResultCallback callbackArg);
int func_0204d058(u16 *data, u32 size, int unused, WihResultCallback callbackArg) {
    return func_0204cd90(data, size, callbackArg);
}

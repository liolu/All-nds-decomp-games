/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* PMi_SendLEDPatternCommandAsync from https://github.com/RonyxDumb/mkds src/arm9/0214f630_func_0214f630.c (license: none),
 * reused by tools/donor_match.py */
typedef unsigned long u32;
typedef int BOOL;
typedef enum {
    PM_LED_PATTERN_NONE       = 0,
    PM_LED_PATTERN_ON         = 1,
    PM_LED_PATTERN_BLINK_LOW  = 2,
    PM_LED_PATTERN_BLINK_HIGH = 3,
    PM_LED_PATTERN_BLINK1     = 4,
    PM_LED_PATTERN_BLINK2     = 5,
    PM_LED_PATTERN_BLINK3     = 6,
    PM_LED_PATTERN_BLINK4     = 7,
    PM_LED_PATTERN_BLINK5     = 8,
    PM_LED_PATTERN_BLINK6     = 9,
    PM_LED_PATTERN_BLINK8     = 10,
    PM_LED_PATTERN_BLINK10    = 11,
    PM_LED_PATTERN_PATTERN1   = 12,
    PM_LED_PATTERN_PATTERN2   = 13,
    PM_LED_PATTERN_PATTERN3   = 14,
    PM_LED_PATTERN_WIRELESS   = 15
} PMLEDPattern;
typedef void (*PMCallback)(u32 result, void *arg);
extern u32 PMi_SendLEDPatternCommandAsync(PMLEDPattern pattern, PMCallback callback, void *arg);
extern void PMi_SendPxiData(u32 data);
typedef struct {
    BOOL lock;
    PMCallback callback;
    void *callbackArg;
    void *work;
} PMiWork;
inline u32 PMi_MakeData1(u32 bit, u32 seq, u32 command, u32 data) {
    return (bit) | ((seq) << 16) | ((command) << 8) | ((data) & 0xff);
}
extern BOOL PMi_Lock(void);
extern PMiWork data_0203c464;
BOOL PMi_Lock(void);
void PMi_SendPxiData(u32 data);
u32 PMi_SendLEDPatternCommandAsync(PMLEDPattern pattern, PMCallback callback, void *arg) {
    u32 pxi_send_data;

    if (!PMi_Lock()) {
        return 1;
    }

    do {
        data_0203c464.callback    = (callback);
        data_0203c464.callbackArg = (arg);
    } while (0);

    pxi_send_data = PMi_MakeData1(0x02000000 | 0x01000000, 0, 0x0066, pattern);
    PMi_SendPxiData(pxi_send_data);

    return 0;
}

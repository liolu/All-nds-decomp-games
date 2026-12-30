/* compiler: 1.2/sp3 */
typedef struct St {
    int *p0;
    unsigned int mode;
    unsigned char pad[0x28];
    int w30;
    unsigned int lo;
    unsigned int hi;
} St;
extern unsigned long long OS_GetTick(void);
extern void gpProcess(int *);
extern int DWCi_IsError(void);
extern void DWCi_RemoteLoginProcess(void);
extern void DWCi_StopLogin(int, int);
extern St *data_ov123_020e18b4;

void DWCi_LoginProcess(void) {
    unsigned long long t;
    if (data_ov123_020e18b4 == 0) {
        return;
    }
    if (DWCi_IsError() != 0) {
        return;
    }
    switch (data_ov123_020e18b4->mode) {
        case 1:
            DWCi_RemoteLoginProcess();
            return;
        case 2:
        case 3:
        case 4:
            if (data_ov123_020e18b4->p0 != 0 && *data_ov123_020e18b4->p0 != 0) {
                gpProcess(data_ov123_020e18b4->p0);
            }
            if (data_ov123_020e18b4->w30 == 0) {
                return;
            }
            t = OS_GetTick() - *(unsigned long long *) ((unsigned char *) data_ov123_020e18b4 + 0x34);
            if ((t * 64) / 0x82EA > 0xEA60) {
                DWCi_StopLogin(6, 0xFFFF1172);
                data_ov123_020e18b4->w30 = 0;
            }
            return;
        case 0:
        case 5:
        default:
            return;
    }
}

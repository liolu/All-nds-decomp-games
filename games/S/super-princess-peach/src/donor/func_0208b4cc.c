/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02010544 from rayman-rr/src/donor/func_02010544.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short int u16;
typedef unsigned long u32;
typedef int BOOL;
typedef void (*PMCallback)(u32 result, void *arg);
extern void func_0208b1f4(u32 data);
extern u32 func_0208b4cc(u16 registerAddr, u16 data, PMCallback callback, void *arg);
extern const u16(*ctrdgi_fl_maxtime);
typedef struct {
    BOOL lock;
    PMCallback callback;
    void *callbackArg;
    void *work;
} PMiWork;
inline u32 PMi_MakeData1(u32 bit, u32 seq, u32 command, u32 data) {
    return (bit) | ((seq) << 16) | ((command) << 8) | ((data) & 0xff);
}
inline u32 PMi_MakeData2(u32 bit, u32 seq, u32 data) {
    return (bit) | ((seq) << 16) | ((data) & 0xffff);
}
extern BOOL func_0208b950(void);
extern PMiWork data_0215c58c;
extern BOOL func_0208b950(void);
u32 func_0208b4cc(u16 registerAddr, u16 data, PMCallback callback, void *arg) {
    u32 pxi_send_data;

    if (!func_0208b950()) {
        return 1;
    }

    do {
        data_0215c58c.callback    = (callback);
        data_0215c58c.callbackArg = (arg);
    } while (0);

    pxi_send_data = PMi_MakeData1(0x02000000, 0, 0x0064, registerAddr);
    func_0208b1f4(pxi_send_data);

    pxi_send_data = PMi_MakeData2(0x01000000, 1, data);
    func_0208b1f4(pxi_send_data);

    return 0;
}
extern void func_0208b1f4(u32 data);

/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* SVM_ExecSvrFunc from https://github.com/Yotona/twewy libs/cri/src/svm.c (license: CC0-1.0), reused by tools/donor_match.py
 */
typedef struct {
    int (*func)(void *);
    void *object;
    char *tag;
} SVMSVRCallback;
extern int data_020b667c[8];
extern int data_020b665c[8];
extern SVMSVRCallback data_020b641c[8][6];
int func_02040bdc(int svtype) {
    int i;
    int func_result;
    int result = 0;

    for (i = 0; i < 6; i++) {
        SVMSVRCallback *callback = &data_020b641c[svtype][i];
        void *object             = callback->object;

        if (callback->func != 0) {
            data_020b665c[svtype] = 1;
            func_result           = callback->func(object);
            data_020b665c[svtype] = 0;
            result |= func_result;
        }
    }

    data_020b667c[svtype]++;
    return result;
}

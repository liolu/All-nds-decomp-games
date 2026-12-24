/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* SVM_ExecSvrFunc from https://github.com/Yotona/twewy libs/cri/src/svm.c (license: CC0-1.0), reused by tools/donor_match.py
 */
typedef struct {
    int (*func)(void *);
    void *object;
    char *tag;
} SVMSVRCallback;
extern int data_0210b240[8];
extern int data_0210b220[8];
extern SVMSVRCallback data_0210afe0[8][6];
int func_0203dad4(int svtype) {
    int i;
    int func_result;
    int result = 0;

    for (i = 0; i < 6; i++) {
        SVMSVRCallback *callback = &data_0210afe0[svtype][i];
        void *object             = callback->object;

        if (callback->func != 0) {
            data_0210b220[svtype] = 1;
            func_result           = callback->func(object);
            data_0210b220[svtype] = 0;
            result |= func_result;
        }
    }

    data_0210b240[svtype]++;
    return result;
}

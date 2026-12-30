/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"
extern void SOC_Bind(void);
void AOSS_Bind(void *unused, s8 *dst, s8 value) {
    *dst = value;
    SOC_Bind();
}

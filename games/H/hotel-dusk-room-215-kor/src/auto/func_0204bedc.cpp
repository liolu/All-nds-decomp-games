/* compiler: 2.0/sp2p2 */
/* thunkobj: func_0204bedc -> func_02045570 */
/* func_0204bedc: this-adjusting thunk (this -= 4) of the override func_02045570 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02045570(void);

struct ThunkB0_main_0204bedc {
    virtual void Base0Key();
};
struct ThunkB1_main_0204bedc {
    virtual void Target();
};
struct Thunk_main_0204bedc : ThunkB0_main_0204bedc, ThunkB1_main_0204bedc {
    virtual void Key();
    void Target();
};

void Thunk_main_0204bedc::Key() {}

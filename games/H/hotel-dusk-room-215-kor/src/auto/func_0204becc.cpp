/* compiler: 2.0/sp2p2 */
/* thunkobj: func_0204becc -> func_02048ddc */
/* func_0204becc: this-adjusting thunk (this -= 4) of the override func_02048ddc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02048ddc(void);

struct ThunkB0_main_0204becc {
    virtual void Base0Key();
};
struct ThunkB1_main_0204becc {
    virtual void Target();
};
struct Thunk_main_0204becc : ThunkB0_main_0204becc, ThunkB1_main_0204becc {
    virtual void Key();
    void Target();
};

void Thunk_main_0204becc::Key() {}

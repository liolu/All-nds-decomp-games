/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02057cc0 -> func_02057bec */
/* func_02057cc0: this-adjusting thunk (this -= 4) of the override func_02057bec in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02057bec(void);

struct ThunkB0_main_02057cc0 {
    virtual void Base0Key();
};
struct ThunkB1_main_02057cc0 {
    virtual void Target();
};
struct Thunk_main_02057cc0 : ThunkB0_main_02057cc0, ThunkB1_main_02057cc0 {
    virtual void Key();
    void Target();
};

void Thunk_main_02057cc0::Key() {}

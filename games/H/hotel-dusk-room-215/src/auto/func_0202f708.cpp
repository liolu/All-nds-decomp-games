/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0202f708 -> func_02029b00 */
/* func_0202f708: this-adjusting thunk (this -= 4) of the override func_02029b00 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02029b00(void);

struct ThunkB0_main_0202f708 {
    virtual void Base0Key();
};
struct ThunkB1_main_0202f708 {
    virtual void Target();
};
struct Thunk_main_0202f708 : ThunkB0_main_0202f708, ThunkB1_main_0202f708 {
    virtual void Key();
    void Target();
};

void Thunk_main_0202f708::Key() {}

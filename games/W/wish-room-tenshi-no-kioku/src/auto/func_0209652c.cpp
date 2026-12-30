/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0209652c -> func_02095da0 */
/* func_0209652c: this-adjusting thunk (this -= 8) of the override func_02095da0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02095da0(void);

struct ThunkB0_main_0209652c {
    virtual void Base0Key();
    char pad[4];
};
struct ThunkB1_main_0209652c {
    virtual void Target();
};
struct Thunk_main_0209652c : ThunkB0_main_0209652c, ThunkB1_main_0209652c {
    virtual void Key();
    void Target();
};

void Thunk_main_0209652c::Key() {}

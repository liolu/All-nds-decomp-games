/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0208656c -> func_020863fc */
/* func_0208656c: this-adjusting thunk (this -= 4) of the override func_020863fc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020863fc(void);

struct ThunkB0_main_0208656c {
    virtual void Base0Key();
};
struct ThunkB1_main_0208656c {
    virtual void Target();
};
struct Thunk_main_0208656c : ThunkB0_main_0208656c, ThunkB1_main_0208656c {
    virtual void Key();
    void Target();
};

void Thunk_main_0208656c::Key() {}

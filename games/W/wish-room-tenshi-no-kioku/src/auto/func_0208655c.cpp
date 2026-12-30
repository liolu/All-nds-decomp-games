/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0208655c -> func_02083194 */
/* func_0208655c: this-adjusting thunk (this -= 4) of the override func_02083194 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02083194(void);

struct ThunkB0_main_0208655c {
    virtual void Base0Key();
};
struct ThunkB1_main_0208655c {
    virtual void Target();
};
struct Thunk_main_0208655c : ThunkB0_main_0208655c, ThunkB1_main_0208655c {
    virtual void Key();
    void Target();
};

void Thunk_main_0208655c::Key() {}

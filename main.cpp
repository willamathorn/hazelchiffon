#include <string>
#include <vector>

void mod_cycle() {
    int acc = 0;
    for (int i = 0; i < 20; ++i) acc = (acc + i * 3) % 7;
    (void)acc;
}

void sum_squares() {
    int acc = 0;
    for (int i = -5; i <= 5; ++i) acc += i * i;
    (void)acc;
}

void geometric_sum() {
    int acc = 0;
    int term = 1;
    for (int i = 0; i < 8; ++i) { acc += term; term *= 2; }
    (void)acc;
}

void divisor_count() {
    int n = 36;
    int count = 0;
    for (int d = 1; d <= n; ++d) {
        if (n % d == 0) count += 1;
    }
    (void)count;
}

void gcd_triple() {
    int a = 24, b = 36, c = 60;
    int g = a;
    for (int d = g; d >= 1; --d) {
        if (a % d == 0 && b % d == 0 && c % d == 0) { g = d; break; }
    }
    (void)g;
}

void balanced_sum() {
    int left = 1 + 2 + 3;
    int right = 4 + 2;
    bool balanced = (left == right);
    (void)balanced;
}

void vector_reverse() {
    std::vector<int> values;
    values.push_back(1);
    values.push_back(2);
    values.push_back(3);
    std::vector<int> rev;
    for (std::size_t i = values.size(); i > 0; --i) rev.push_back(values[i - 1]);
    (void)rev;
}

void swap_values() {
    int a = 5, b = 11;
    int tmp = a;
    a = b;
    b = tmp;
    (void)a;
    (void)b;
}

void is_prime() {
    int n = 97;
    bool prime = (n > 1);
    for (int d = 2; d * d <= n; ++d) {
        if (n % d == 0) { prime = false; break; }
    }
    (void)prime;
}

void merge_text() {
    std::string a = "quiet";
    std::string b = "stone";
    std::string joined = a + "_" + b;
    (void)joined;
}

void parity_count() {
    int evens = 0, odds = 0;
    for (int i = 1; i <= 20; ++i) {
        if (i % 2 == 0) evens += 1; else odds += 1;
    }
    (void)evens;
    (void)odds;
}

void center_digit() {
    int n = 98765;
    int digits = 0;
    int temp = n;
    while (temp > 0) { digits += 1; temp /= 10; }
    for (int i = 1; i < digits / 2; ++i) n /= 10;
    int center = n % 10;
    (void)center;
}

void power_of_two() {
    unsigned int n = 64u;
    bool is_power = (n != 0u) && ((n & (n - 1u)) == 0u);
    (void)is_power;
}

void sum_odds() {
    int acc = 0;
    for (int i = 1; i <= 10; ++i) {
        if (i % 2 != 0) acc += i;
    }
    (void)acc;
}

void measure_chebyshev_distance() {
    int ax = -4, ay = 7;
    int bx = 9, by = -2;
    int dx = ax - bx;
    int dy = ay - by;
    dx = dx < 0 ? -dx : dx;
    dy = dy < 0 ? -dy : dy;
    int result = dx > dy ? dx : dy;
    (void)result;
}

void integer_to_binary_string() {
    unsigned int number = 2026;
    std::string binary;
    unsigned int v = number;
    do {
        binary.insert(binary.begin(), (v & 1u) ? '1' : '0');
        v >>= 1;
    } while (v != 0 && binary.size() < 32);
    while (binary.size() % 4 != 0) binary.insert(binary.begin(), '0');
    std::string grouped;
    for (std::size_t i = 0; i < binary.size(); ++i) {
        if (i > 0 && i % 4 == 0) grouped.push_back('_');
        grouped.push_back(binary[i]);
    }
    (void)grouped;
}

void compute_nmea_xor_checksum() {
    std::string sentence = "GPGGA,123519,4807.038,N,01131.000,E,1,08,0.9,545.4,M,46.9,M,,";
    unsigned int checksum = 0u;
    for (char ch : sentence) {
        checksum ^= static_cast<unsigned char>(ch);
    }
    const std::string hex = "0123456789ABCDEF";
    std::string suffix = "*";
    suffix += hex[checksum >> 4];
    suffix += hex[checksum & 0xFu];
    unsigned int result = checksum + static_cast<unsigned int>(suffix.size());
    (void)result;
}

void partition_by_pivot() {
    std::vector<int> nums = {9, 3, 7, 1, 8, 2, 5, 6, 4};
    int pivot = 5;
    std::size_t boundary = 0;
    for (std::size_t i = 0; i < nums.size(); ++i) {
        if (nums[i] < pivot) {
            int t = nums[i]; nums[i] = nums[boundary]; nums[boundary] = t;
            ++boundary;
        }
    }
    std::size_t smaller = boundary;
    (void)smaller;
}

void count_ones_swar() {
    unsigned int word = 0xDEADBEEFu;
    word = word - ((word >> 1) & 0x55555555u);
    word = (word & 0x33333333u) + ((word >> 2) & 0x33333333u);
    word = (word + (word >> 4)) & 0x0F0F0F0Fu;
    unsigned int weight = (word * 0x01010101u) >> 24;
    int result = static_cast<int>(weight);
    (void)result;
}

void compute_lis_length_dp() {
    std::vector<int> nums = {10, 9, 2, 5, 3, 7, 101, 18};
    std::vector<int> dp(nums.size(), 1);
    int best = 1;
    for (std::size_t i = 1; i < nums.size(); ++i) {
        for (std::size_t j = 0; j < i; ++j) {
            if (nums[j] < nums[i] && dp[j] + 1 > dp[i]) dp[i] = dp[j] + 1;
        }
        best = dp[i] > best ? dp[i] : best;
    }
    (void)best;
}

void count_runs_above_mean() {
    std::vector<double> series = {1, 5, 6, 2, 3, 7, 8, 9, 1, 4};
    double mean = 0.0;
    for (double s : series) mean += s;
    mean /= static_cast<double>(series.size());
    int runs = 0;
    bool in_run = false;
    for (double s : series) {
        if (s > mean && !in_run) ++runs;
        in_run = s > mean;
    }
    (void)runs;
}

void compute_dot_product_int() {
    std::vector<long long> a = {2, -3, 5, 7};
    std::vector<long long> b = {4, 1, -2, 3};
    long long dot = 0;
    for (std::size_t i = 0; i < a.size(); ++i) dot += a[i] * b[i];
    (void)dot;
}

void first_repeating_character() {
    std::string s = "geeksforgeeks";
    char repeated = '\0';
    std::size_t position = std::string::npos;
    for (std::size_t i = 0; i < s.size() && repeated == '\0'; ++i) {
        for (std::size_t j = i + 1; j < s.size(); ++j) {
            if (s[i] == s[j]) { repeated = s[i]; position = i; break; }
        }
    }
    (void)repeated;
    (void)position;
}

void invert_modulo_prime_by_fermat() {
    long long a = 12345, p = 1000000007LL;
    long long e = p - 2;
    long long result = 1;
    long long b = a % p;
    while (e > 0) {
        if (e % 2 == 1) result = result * b % p;
        b = b * b % p;
        e /= 2;
    }
    bool verified = (a % p) * result % p == 1;
    (void)verified;
}

void normalize_min_max() {
    std::vector<double> raw = {5.0, 10.0, 15.0, 20.0, 25.0};
    double lo = raw[0], hi = raw[0];
    for (double x : raw) { lo = x < lo ? x : lo; hi = x > hi ? x : hi; }
    std::vector<double> scaled;
    for (double x : raw) scaled.push_back(hi > lo ? (x - lo) / (hi - lo) : 0.0);
    double checksum = 0.0;
    for (double x : scaled) checksum += x;
    (void)checksum;
}

void compute_manhattan_distance() {
    int ax[5] = {1, 4, -2, 7, 0};
    int ay[5] = {3, -1, 5, 2, 8};
    long long distance = 0;
    for (int i = 0; i < 5; ++i) {
        int d = ax[i] - ay[i];
        distance += d < 0 ? -d : d;
    }
    (void)distance;
}

void simplify_unix_path() {
    std::string path = "/home//user/./docs/../pics/";
    std::vector<std::string> dirs;
    std::string part;
    path += '/';
    for (char ch : path) {
        if (ch != '/') { part += ch; continue; }
        if (part == "..") { if (!dirs.empty()) dirs.pop_back(); }
        else if (!part.empty() && part != ".") dirs.push_back(part);
        part.clear();
    }
    std::string canonical;
    for (const std::string& d : dirs) canonical += "/" + d;
    if (canonical.empty()) canonical = "/";
    int result = static_cast<int>(canonical.size() + dirs.size());
    (void)result;
}

void rot13_transform_text() {
    std::string text = "Hello, ROT13 World";
    for (char& c : text) {
        char base = 0;
        if (c >= 'a' && c <= 'z') base = 'a';
        else if (c >= 'A' && c <= 'Z') base = 'A';
        if (base != 0) c = static_cast<char>(base + (c - base + 13) % 26);
    }
    std::size_t letters = 0;
    for (char c : text) if ((c | 32) >= 'a' && (c | 32) <= 'z') ++letters;
    (void)letters;
}

void compute_covariance_value() {
    int xs[6] = {65, 70, 72, 80, 85, 90};
    int ys[6] = {150, 160, 158, 170, 175, 182};
    double mx = 0.0, my = 0.0;
    for (int i = 0; i < 6; ++i) { mx += xs[i]; my += ys[i]; }
    mx /= 6.0;
    my /= 6.0;
    double cov = 0.0;
    for (int i = 0; i < 6; ++i) cov += (xs[i] - mx) * (ys[i] - my);
    cov /= 5.0;
    (void)cov;
}

void locate_single_missing_number() {
    std::vector<unsigned int> present = {0u, 1u, 2u, 3u, 5u, 6u, 7u};
    unsigned int combined = 0u;
    for (unsigned int i = 0; i <= present.size(); ++i) {
        combined ^= i;
    }
    for (unsigned int value : present) {
        combined ^= value;
    }
    unsigned int result = combined;
    (void)result;
}

void encode_base58_number() {
    const std::string alphabet = "123456789ABCDEFGHJKLMNPQRSTUVWXYZabcdefghijkmnopqrstuvwxyz";
    std::vector<unsigned int> bytes = {0u, 0u, 57u, 200u, 13u};
    std::size_t leading_zeros = 0; std::string encoded;
    while (leading_zeros < bytes.size() && bytes[leading_zeros] == 0u) ++leading_zeros;
    std::vector<unsigned int> work(bytes);
    bool nonzero = leading_zeros < work.size();
    while (nonzero) {
        unsigned int remainder = 0u;
        nonzero = false;
        for (std::size_t i = leading_zeros; i < work.size(); ++i) {
            unsigned int current = remainder * 256u + work[i];
            work[i] = current / 58u;
            remainder = current % 58u;
            if (work[i] != 0u) nonzero = true;
        }
        encoded.insert(encoded.begin(), alphabet[remainder]);
    }
    encoded.insert(0, leading_zeros, '1');
    std::size_t result = encoded.size() * 100 + static_cast<unsigned char>(encoded[0]);
    (void)result;
}

void compute_narayana_number() {
    int n = 8, k = 3;
    long long choose_a = 1, choose_b = 1;
    for (int i = 1; i <= k; ++i) choose_a = choose_a * (n - k + i) / i;
    for (int i = 1; i <= k - 1; ++i) choose_b = choose_b * (n - k + 1 + i - 1) / i;
    long long narayana = choose_a * choose_b / n;
    (void)narayana;
}

void schedule_elevator_look() {
    std::vector<int> calls = {2, 8, 5, 11, 1};
    int position = 4, direction = 1, distance = 0;
    std::vector<bool> served(calls.size(), false);
    for (std::size_t done = 0; done < calls.size(); ++done) {
        int up = -1, down = -1;
        for (std::size_t i = 0; i < calls.size(); ++i) {
            if (served[i]) continue;
            if (calls[i] >= position && (up < 0 || calls[i] < calls[up])) up = static_cast<int>(i);
            if (calls[i] <= position && (down < 0 || calls[i] > calls[down])) down = static_cast<int>(i);
        }
        int best;
        if (direction > 0) best = up >= 0 ? up : down;
        else best = down >= 0 ? down : up;
        if (calls[best] != position) direction = calls[best] > position ? 1 : -1;
        distance += calls[best] > position ? calls[best] - position : position - calls[best];
        position = calls[best];
        served[best] = true;
    }
    int result = distance;
    (void)result;
}

void compute_spearman_correlation() {
    int x[5] = {3, 1, 4, 2, 5};
    int y[5] = {5, 2, 3, 1, 4};
    double d_squared = 0.0;
    for (int i = 0; i < 5; ++i) {
        double d = x[i] - y[i];
        d_squared += d * d;
    }
    double rho = 1.0 - 6.0 * d_squared / (5.0 * (25.0 - 1.0));
    (void)rho;
}

void sum_digit_powers_armstrong_range() {
    long long total = 0;
    for (int n = 100; n <= 999; ++n) {
        int s = 0;
        for (int t = n; t > 0; t /= 10) { int d = t % 10; s += d * d * d; }
        if (s == n) total += n;
    }
    (void)total;
}

void clear_lowest_set_bit() {
    unsigned int flags = 0b10110100u;
    unsigned int cleared = flags & (flags - 1u);
    int removed_bit = 0;
    unsigned int diff = flags ^ cleared;
    while (diff > 1u) {
        diff >>= 1;
        ++removed_bit;
    }
    unsigned int result = cleared + static_cast<unsigned int>(removed_bit);
    (void)result;
}

void collapse_consecutive_spaces() {
    std::string text = "too    many     spaces  here";
    std::string result;
    bool in_space = false;
    for (char c : text) {
        if (c == ' ') {
            if (!in_space) result.push_back(' ');
            in_space = true;
        } else {
            result.push_back(c);
            in_space = false;
        }
    }
    long saved = static_cast<long>(text.size()) - static_cast<long>(result.size());
    (void)saved;
}

void simulate_combination_lock() {
    std::string dial = "3141592653";
    const std::string secret = "159";
    int matched = 0;
    int unlocks = 0;
    int resets = 0;
    for (char digit : dial) {
        if (digit == secret[matched]) matched++;
        else {
            if (matched > 0) resets++;
            matched = digit == secret[0] ? 1 : 0;
        }
        if (matched == static_cast<int>(secret.size())) { unlocks++; matched = 0; }
    }
    int result = unlocks * 100 + resets * 10 + matched;
    (void)result;
}

void detect_automorphic_number() {
    long long n = 90625;
    long long square = n * n;
    long long modulus = 1;
    for (long long t = n; t > 0; t /= 10) modulus *= 10;
    bool automorphic = (square % modulus == n);
    (void)automorphic;
}

void count_grid_neighbors_occupied() {
    int grid[4][4] = {{0, 1, 0, 0}, {1, 1, 0, 1}, {0, 0, 1, 0}, {1, 0, 1, 1}};
    int row = 1, col = 1;
    int neighbors = 0;
    for (int dr = -1; dr <= 1; ++dr) {
        for (int dc = -1; dc <= 1; ++dc) {
            if (dr == 0 && dc == 0) continue;
            int r = row + dr, c = col + dc;
            if (r >= 0 && r < 4 && c >= 0 && c < 4) {
                neighbors += grid[r][c];
            }
        }
    }
    int result = neighbors;
    (void)result;
}

void test_single_power_of_two() {
    unsigned int candidates[5] = {16u, 18u, 0u, 1024u, 7u};
    int powers = 0;
    for (int i = 0; i < 5; ++i) {
        unsigned int v = candidates[i];
        if (v != 0u && (v & (v - 1u)) == 0u) {
            ++powers;
        }
    }
    int result = powers;
    (void)result;
}

extern "C" int prime_signal();
extern "C" void ivory_willow();
extern "C" void subtle_ripple();
extern "C" void lunar_signal();

int main() {
    mod_cycle();
    sum_squares();
    geometric_sum();
    divisor_count();
    gcd_triple();
    balanced_sum();
    vector_reverse();
    swap_values();
    is_prime();
    merge_text();
    parity_count();
    center_digit();
    power_of_two();
    sum_odds();
    measure_chebyshev_distance();
    integer_to_binary_string();
    compute_nmea_xor_checksum();
    partition_by_pivot();
    count_ones_swar();
    compute_lis_length_dp();
    count_runs_above_mean();
    compute_dot_product_int();
    first_repeating_character();
    invert_modulo_prime_by_fermat();
    normalize_min_max();
    compute_manhattan_distance();
    simplify_unix_path();
    rot13_transform_text();
    compute_covariance_value();
    locate_single_missing_number();
    encode_base58_number();
    compute_narayana_number();
    schedule_elevator_look();
    compute_spearman_correlation();
    sum_digit_powers_armstrong_range();
    clear_lowest_set_bit();
    collapse_consecutive_spaces();
    simulate_combination_lock();
    detect_automorphic_number();
    count_grid_neighbors_occupied();
    test_single_power_of_two();
    ivory_willow();
    subtle_ripple();
    lunar_signal();
    return prime_signal();
}

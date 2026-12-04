class Solution {
    /**
     * @param {string} s
     * @return {boolean}
     */
    isPalindrome(s: string): boolean {
        let normalized_text: string = "";
        const regex = /[a-zA-Z0-9]/;
        for (const char of s) {
            if (regex.test(char)) {
                normalized_text += char.toLowerCase();
            }
        }
        const n = normalized_text.length - 1;
        for (let i = 0; i <= n; i++) {
            if (normalized_text[i] !== normalized_text[n - i]) return false;
        }

        return true;
    }
}

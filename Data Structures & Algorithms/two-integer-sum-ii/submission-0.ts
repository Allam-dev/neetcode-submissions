class Solution {
    /**
     * @param {number[]} numbers
     * @param {number} target
     * @return {number[]}
     */
    twoSum(numbers: number[], target: number): number[] {
        const results: number[] = new Array(2);
        let i1 = 0, i2= numbers.length-1, sum = 0;
        while((sum = numbers[i1] + numbers[i2]) != target){
            if(sum > target) i2--;
            else i1++;
        }
        results[0] = i1+1;
        results[1] = i2+1;
        return results;
    }
}
